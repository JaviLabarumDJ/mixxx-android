# rendergraph 着色器

*[English](README.md) · [简体中文](README.zh-CN.md) · [繁體中文](README.zh-TW.md)*


此文件夹中的 CMakeLists.txt 会从 spirv 着色器生成 qsb 着色器包，以供
`rendergraph::MaterialShader` 使用。

## 用于 QML / Qt 场景图

qsb 文件可以通过 `QSGShader` 直接使用。这也包括 rendergraph 的场景图
实现。

## 用于 OpenGL

根据 Qt 版本的不同，`rendergraph::MaterialShader` 的 opengl 实现
会直接使用 .qsb 着色器包，或使用提取出的 GLSL 着色器：

### Qt >= 6.6

GLSL 着色器由 `QShader` 以编程方式提取，然后与
`QOpenGLShader` 一起使用。

### Qt < 6.6

必须从 qsb 着色器包中提取 GLSL 着色器，才能供 `QOpenGLShader` 使用。
这可以通过 mixxx/tools 目录中的脚本 `rg_generate_shaders_gl.py` 完成：

```console
$ ../../../tools/rg_generate_shaders_gl.py --cmake generated_shaders_gl.cmake *.vert *.frag
```

要使用此脚本，请确保 qsb 和 spirv 命令位于你的 PATH 中。qsb 是 Qt 的一部分。
spirv 是 Vulkan SDK 的一部分，可从 <https://vulkan.org> 下载。

该脚本还会生成文件 `generated_shaders_gl.cmake`，其中设置了一个包含所有 GLSL 着色器列表的 cmake
变量，供此文件夹中的 CMakeLists.txt 使用。
