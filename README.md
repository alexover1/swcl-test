# SWCL Test

An example project I made to test out creating a window and OpenGL context using the SWCL single-header library for Linux systems running Wayland.

## Quick Start

```console
clang++ test-swcl.cpp -o test-swcl -Wno-writable-strings -lwayland-client -lwayland-egl -lwayland-cursor -lGL -lEGL
./test-swcl
```

## Screenshot

![screenshot](./screenshot.png)
