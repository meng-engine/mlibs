# modules/gfx

Graphics: the GPU abstraction and the shader toolchain, shared by the renderer and by GPU computation. Knows nothing of interfaces or games. The renderer, the CPU rasteriser and the device backends are [mrender](https://github.com/meng-engine/mrender/blob/main/)'s.

Depends on [base](../base). Used by [content](../content) and the projects above.

| Package | |
|---|---|
| [rhi](rhi) | `mlibs.rhi`: descriptions checked before a backend sees them, command lists as data, and the conformance suite; the backends (SDL_GPU, WebGPU, WebGL2) are [mrender's](https://github.com/meng-engine/mrender/blob/main/modules/rhi) |
| [shader](shader) | `mlibs.shader`: Slang shaders compiled per backend format, bindings read back, emitted as C++, with its build rule |

Start with [rhi](rhi/README.md).
