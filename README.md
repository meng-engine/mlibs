# mlibs

Domain-free libraries, pure abstract interfaces and the general toolchain under every engine of the system.

No picture: libraries and a tool, nothing drawn.

## Signature features

| Feature | Label | Evidence |
|---|---|---|
| Mathematics with the same bits on every platform: elementary functions from fdlibm and splitmix64, built without fused multiply-add or fast-math, their bits pinned over a sweep | stable | [math_test](modules/base/math/tests/math_test.cpp) |
| The agent kernel under every engine: one named local endpoint, sessions served at the owner's safe point, subjects found and described by any agent, a history and claims over any subject; the eight native properties are cases any subject runs | stable | [session_test](modules/base/agent/tests/session_test.cpp), [the contract's suite](modules/base/agent/cts) |
| TypeScript with no tool: types blanked to the JavaScript under them (lines and columns kept), declared data evaluated to the same JSON every time, in a sandbox with no clock and no random | stable | [data_test](modules/base/ts/tests/data_test.cpp), [strip_test](modules/base/ts/tests/strip_test.cpp) |
| Markdown: CommonMark 652 of 652 and 156 of 156 in md4c's other suites, byte for byte against md4c; the document written back as Markdown parses to the same HTML (807 of 808) | stable | [conformance_test](modules/content/markdown/tests/conformance_test.cpp) |
| A conformance suite whose "unsupported" is never a pass: cases with stable ids and levels, declared against a subject | stable | [cts_test](modules/base/cts/tests/cts_test.cpp) |

## Start

```toml
[dependencies]
mlibs.math = { git = "https://github.com/meng-engine/mlibs", rev = "…" }  # the commit the train names; `import mlibs.math;`
```

A function with the same bits everywhere, and a number from a stream or from a key:

<!-- code: ../base/math/tests/math_test.cpp#readme -->
```cpp
math::SplitMix64 rng{1234567};
const auto first = rng.next();                       // 6457827717110365317, Vigna's reference stream
const auto keyed = math::mix64(1234567);             // the same number from the key alone
const double unit = math::unit53(first);             // [0, 1), never 1
const double wave = math::det::sin(0.5);             // the same bits on every platform
```

## Agent surface

`mlibs.agent` is the kernel every subject's endpoint is made of, and `mlibs.agent.cts` the suite each subject's package runs. mlibs has no subject of its own. `mlibs-devtools` is a command line with no operation catalog: its exit code says whether a rule is broken (`lint`) or a failure is new (`ci`), and `ci --json` is structured. Contract: [modules/base/agent/CONTRACT.md](modules/base/agent/CONTRACT.md).

## Packages

Twenty-seven libraries, by group; one row a package with its label is [docs/packages.md](docs/packages.md).

| Group | Packages |
|---|---|
| Foundations ([modules/base](modules/base)) | [agent](modules/base/agent), [control](modules/base/control), [cts](modules/base/cts), [compose](modules/base/compose), [json](modules/base/json), [ts](modules/base/ts), [xdef](modules/base/xdef), [project](modules/base/project), [build](modules/base/build), [delivery](modules/base/delivery), [math](modules/base/math), [geom](modules/base/geom), [memory](modules/base/memory), [pipeline](modules/base/pipeline), [simulation](modules/base/simulation), [dynamics](modules/base/dynamics), [image](modules/base/image), [unicode](modules/base/unicode), [utils](modules/base/utils) |
| Devices ([modules/gfx](modules/gfx)) | [rhi](modules/gfx/rhi) (the device interface and its suite), [shader](modules/gfx/shader) (Slang to device shaders) |
| Content ([modules/content](modules/content)) | [text](modules/content/text), [layout](modules/content/layout), [markdown](modules/content/markdown), [i18n](modules/content/i18n) |
| Tools | [devtools](tools/devtools) (`mlibs-devtools`, the repositories' common tool), [features](tests/features) |

## Status

Stable except `mlibs.compose`, `mlibs.delivery`, `mlibs.dynamics`, `mlibs.project` and the `xdef` command-line tool, which are preview. Platforms and the labels with their evidence: [docs/status.md](docs/status.md).

### Known limitations

- **Test helpers outside mtest** (foundation): `mlibs.testing` keeps three helpers until mtest has their equivalents.
- **Workspaces as projects** (foundation): `mlibs.project` is preview; its model may change in 0.1.x.

## In the system

Layer 0: depends on nothing of the system, on the standard library and published third-party libraries. Every repository depends on it; its tool, `mlibs.devtools`, is the base of each repository's own. [mpal](https://github.com/meng-engine/mpal) is beside it, not in it. The system is [meng](https://github.com/meng-engine/meng).

## Licence

Apache-2.0 (`LICENSE`).
