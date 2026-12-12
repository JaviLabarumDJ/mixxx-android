# gen_usb_device_filter.cmake
# Called at build time by mixxx-android-usb-device-filter.
#
# cmake -DSOURCE_DIR=<mixxx source> -DTEMPLATE_FILE=<usb_device_filter.xml.in>
#       -DTARGET_FILE=<package>/res/xml/usb_device_filter.xml
#       -P gen_usb_device_filter.cmake
#
# The vendor/product ids of the HID and bulk controller mappings, so that
# Android starts Mixxx (and grants the USB permission) when such a
# controller is plugged in. Android's UsbDeviceFilter accepts the 0x hex
# form the mappings use.

cmake_minimum_required(VERSION 3.16)

if(NOT SOURCE_DIR)
  # Script mode: CMAKE_SOURCE_DIR is the working directory, which the
  # custom target sets to the source directory
  set(SOURCE_DIR "${CMAKE_SOURCE_DIR}")
endif()
if(NOT TEMPLATE_FILE)
  message(FATAL_ERROR "TEMPLATE_FILE must be set")
endif()
if(NOT TARGET_FILE)
  message(FATAL_ERROR "TARGET_FILE must be set")
endif()

file(
  GLOB CONTROLLER_XML_FILES
  "${SOURCE_DIR}/res/controllers/*.hid.xml"
  "${SOURCE_DIR}/res/controllers/*.bulk.xml"
)
if(NOT CONTROLLER_XML_FILES)
  message(
    FATAL_ERROR
    "No controller mappings found in ${SOURCE_DIR}/res/controllers: "
    "the USB device filter would match no controller"
  )
endif()

set(USB_DEVICE_ENTRIES)
foreach(CONTROLLER_XML_FILE IN LISTS CONTROLLER_XML_FILES)
  get_filename_component(FILENAME "${CONTROLLER_XML_FILE}" NAME)
  if(FILENAME STREQUAL "Dummy Device Screen.hid.xml")
    continue()
  endif()
  file(READ "${CONTROLLER_XML_FILE}" CONTROLLER_XML)
  # Whole <product ...> tags, not single lines: a mapping may wrap its
  # attributes over several lines, in either order
  string(REGEX MATCHALL "<product[^>]*>" PRODUCT_TAGS "${CONTROLLER_XML}")
  foreach(PRODUCT_TAG IN LISTS PRODUCT_TAGS)
    string(REGEX MATCH "vendor_id=\"([^\"]+)\"" _ "${PRODUCT_TAG}")
    set(VID "${CMAKE_MATCH_1}")
    string(REGEX MATCH "product_id=\"([^\"]+)\"" _ "${PRODUCT_TAG}")
    set(PID "${CMAKE_MATCH_1}")
    if(VID AND PID)
      if(NOT VID MATCHES "^(0[xX][0-9a-fA-F]+|[0-9]+)$"
         OR NOT PID MATCHES "^(0[xX][0-9a-fA-F]+|[0-9]+)$"
      )
        message(
          WARNING
          "Ignoring non-numeric USB id ${VID}/${PID} in ${FILENAME}"
        )
        continue()
      endif()
      set(ENTRY "    <usb-device vendor-id=\"${VID}\" product-id=\"${PID}\" />")
      list(FIND USB_DEVICE_ENTRIES "${ENTRY}" IDX)
      if(IDX EQUAL -1)
        list(APPEND USB_DEVICE_ENTRIES "${ENTRY}")
      endif()
    endif()
  endforeach()
endforeach()

if(NOT USB_DEVICE_ENTRIES)
  message(
    FATAL_ERROR
    "No USB vendor/product ids found in the controller mappings: "
    "the USB device filter would match no controller"
  )
endif()

list(SORT USB_DEVICE_ENTRIES)
string(REPLACE ";" "\n" USB_DEVICE_ENTRIES_STR "${USB_DEVICE_ENTRIES}")

file(READ "${TEMPLATE_FILE}" TEMPLATE_CONTENT)
string(FIND "${TEMPLATE_CONTENT}" "    @USB_DEVICE_ENTRIES@" PLACEHOLDER_INDEX)
if(PLACEHOLDER_INDEX EQUAL -1)
  message(
    FATAL_ERROR
    "${TEMPLATE_FILE} has no @USB_DEVICE_ENTRIES@ placeholder"
  )
endif()
string(
  REPLACE
  "    @USB_DEVICE_ENTRIES@"
  "${USB_DEVICE_ENTRIES_STR}"
  OUTPUT_CONTENT
  "${TEMPLATE_CONTENT}"
)
get_filename_component(TARGET_DIR "${TARGET_FILE}" DIRECTORY)
file(MAKE_DIRECTORY "${TARGET_DIR}")
file(WRITE "${TARGET_FILE}" "${OUTPUT_CONTENT}")
list(LENGTH USB_DEVICE_ENTRIES SUPPORTED_DEVICES_COUNT)
message(
  STATUS
  "Generated supported USB device list for Android launch intent: ${SUPPORTED_DEVICES_COUNT} devices added."
)
