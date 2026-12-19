# modules/gfx

Graphics: the GPU abstraction and the shader toolchain, shared by the renderer and by GPU computation (simulation's compute kernel is [meng's](https://github.com/meng-engine/meng/blob/main/modules/kernel/cellular/rhi)). Knows nothing of interfaces or games. The renderer, the CPU rasteriser and the RHI backends are [mrender](https://github.com/meng-engine/mrender/blob/main/)'s; hanim is [its own project](https://github.com/Sunrisepeak/hanim/blob/main/).

Depends on: [base](../base). Used by: [content](../content), [ui](https://github.com/meng-engine/omui/blob/main/).

| Package | |
|---|---|
| [rhi](rhi) | The GPU abstraction (`mlibs.rhi`): descriptions checked before a backend sees them, command lists as data, and its conformance suite; the backends (SDL_GPU, WebGPU, WebGL2) are [mrender's](https://github.com/meng-engine/mrender/blob/main/modules/rhi) |
| [shader](shader) | `mlibs.shader`: Slang shaders compiled per backend format, bindings read back, emitted as C++; its build rule inside it |

Start with [rhi](rhi/README.md).
