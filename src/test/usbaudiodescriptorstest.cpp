#include <gtest/gtest.h>

#include "soundio/usbaudiodescriptors.h"

namespace {

using namespace mixxx::usbaudio;

StreamFormat usableOutput() {
    StreamFormat format;
    format.interfaceNumber = 1;
    format.altSetting = 1;
    format.isOutput = true;
    format.endpoint = 0x01;
    format.maxPacketSize = 192;
    format.isPcm = true;
    format.channels = 4;
    format.subframeBytes = 3;
    format.bitResolution = 24;
    return format;
}

TEST(UsbAudioDescriptorsTest, UsableOutput) {
    EXPECT_TRUE(usableOutput().isUsable());
}

TEST(UsbAudioDescriptorsTest, PacketSmallerThanOneFrameIsNotUsable) {
    StreamFormat format = usableOutput();
    // 4 channels * 3 bytes = 12 bytes per frame
    format.maxPacketSize = 11;
    EXPECT_FALSE(format.isUsable());
    format.maxPacketSize = 0;
    EXPECT_FALSE(format.isUsable());
}

TEST(UsbAudioDescriptorsTest, ChooseOutputSkipsBogusAltSetting) {
    DeviceDescription description;
    StreamFormat bogus = usableOutput();
    bogus.altSetting = 2;
    bogus.channels = 8;
    bogus.maxPacketSize = 8; // less than one 8ch/24bit frame (24 bytes)
    description.streams.push_back(bogus);
    description.streams.push_back(usableOutput());

    const StreamFormat* pChosen = chooseOutput(description);
    ASSERT_NE(pChosen, nullptr);
    EXPECT_EQ(pChosen->channels, 4);
    EXPECT_EQ(pChosen->altSetting, 1);
}

TEST(UsbAudioDescriptorsTest, ChooseOutputFallsBackToAsyncWithoutFeedback) {
    DeviceDescription description;
    StreamFormat async = usableOutput();
    async.syncType = SyncType::Asynchronous;
    async.feedbackEndpoint = 0;
    description.streams.push_back(async);

    // No clocked format: the card must still appear (nominal rate)
    const StreamFormat* pChosen = chooseOutput(description);
    ASSERT_NE(pChosen, nullptr);
    EXPECT_EQ(pChosen->channels, 4);

    // A clocked format is still preferred over the unclocked one
    StreamFormat clocked = usableOutput();
    clocked.altSetting = 2;
    clocked.channels = 2;
    clocked.syncType = SyncType::Adaptive;
    description.streams.push_back(clocked);
    pChosen = chooseOutput(description);
    ASSERT_NE(pChosen, nullptr);
    EXPECT_EQ(pChosen->altSetting, 2);
}

TEST(UsbAudioDescriptorsTest, PacketsPerSecondClampsInterval) {
    EXPECT_EQ(packetsPerSecond(1, true), 8000);
    EXPECT_EQ(packetsPerSecond(1, false), 1000);
    EXPECT_EQ(packetsPerSecond(0, true), 8000);
    EXPECT_GE(packetsPerSecond(255, false), 1);
}

} // namespace
