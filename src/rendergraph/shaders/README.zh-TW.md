# rendergraph 著色器

*[English](README.md) · [简体中文](README.zh-CN.md) · [繁體中文](README.zh-TW.md)*


此資料夾中的 CMakeLists.txt 會從 spirv 著色器產生 qsb 著色器包，以供
`rendergraph::MaterialShader` 使用。

## 用於 QML / Qt 場景圖

qsb 檔案可以透過 `QSGShader` 直接使用。這也包括 rendergraph 的場景圖
實作。

## 用於 OpenGL

根據 Qt 版本的不同，`rendergraph::MaterialShader` 的 opengl 實作
會直接使用 .qsb 著色器包，或使用擷取出的 GLSL 著色器：

### Qt >= 6.6

GLSL 著色器由 `QShader` 以程式設計方式擷取，然後與
`QOpenGLShader` 一起使用。

### Qt < 6.6

必須從 qsb 著色器包中擷取 GLSL 著色器，才能供 `QOpenGLShader` 使用。
這可以透過 mixxx/tools 目錄中的指令碼 `rg_generate_shaders_gl.py` 完成：

```console
$ ../../../tools/rg_generate_shaders_gl.py --cmake generated_shaders_gl.cmake *.vert *.frag
```

要使用此指令碼，請確保 qsb 和 spirv 命令位於你的 PATH 中。qsb 是 Qt 的一部分。
spirv 是 Vulkan SDK 的一部分，可從 <https://vulkan.org> 下載。

此指令碼還會產生檔案 `generated_shaders_gl.cmake`，其中設定了一個包含所有 GLSL 著色器列表的 cmake
變數，供此資料夾中的 CMakeLists.txt 使用。
