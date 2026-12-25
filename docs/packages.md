# mlibs' packages

One row a package, with its label (`maturity` in its manifest). The design is in [design.md](design.md).

## Foundations: [modules/base](../modules/base)

| Package | Label | What it is |
|---|---|---|
| [mlibs.utils](../modules/base/utils) | stable | Small tools, one module each: hashes, base64, names, versions, messages, logging, tracing, errors, time, statistics, test helpers |
| [mlibs.math](../modules/base/math) | stable | Deterministic mathematics: elementary functions with the same bits everywhere, splitmix64, vectors and linear algebra |
| [mlibs.geom](../modules/base/geom) | stable | 2D values, paths and exact regions; 3D bounds, rays, frusta, clustered meshes and shapes a view cuts |
| [mlibs.memory](../modules/base/memory) | stable | Frame arena, generational handles, slot maps and `FunctionRef` |
| [mlibs.json](../modules/base/json) | stable | JSON with places: pointers, problems at line and column, three-way merge |
| [mlibs.expr](../modules/base/expr) | stable | The expression language's one tree: CEL-compatible text, combinators, compiled writes over batches |
| [mlibs.ts](../modules/base/ts) | stable | TypeScript with no tool: types blanked, data modules to JSON, the script host, values placed and changed |
| [mlibs.xdef](../modules/base/xdef) | stable | Declared data's container: file names, format identifiers, composition |
| [mlibs.xdef.tool](../modules/base/xdef/tool) | preview | The kinds' registry, snapshots, checker and migration; the program `xdef` |
| [mlibs.ops](../modules/base/ops) | stable | An operation catalog to its C++ table, listing and reference; `ops-gen` |
| [mlibs.schema](../modules/base/schema) | preview | A structure declared once: its table, JSON, checks and differences |
| [mlibs.schema.tool](../modules/base/schema/tool) | preview | `schema-gen`, a schema to C++ and TypeScript declarations |
| [mlibs.project](../modules/base/project) | preview | A project's model, rules, profiles and contributions |
| [mlibs.build](../modules/base/build) | stable | Build plugins: planned edges, tools built for the build, embedded data, composition |
| [mlibs.cts](../modules/base/cts) | stable | Conformance suites on mtest: passed, failed or unsupported |
| [mlibs.compose](../modules/base/compose) | preview | Slots, providers and compositions |
| [mlibs.simulation](../modules/base/simulation) | stable | Fixed-step clocks, checkpoint and input timelines; no solver |
| [mlibs.dynamics](../modules/base/dynamics) | preview | The generic solver core: swept collision and XPBD soft bodies, deterministic |
| [mlibs.statechart](../modules/base/statechart) | preview | State machines over an input timeline |
| [mlibs.pipeline](../modules/base/pipeline) | stable | Pipelines of stage plugins over typed resources; the frame-budget governor |
| [mlibs.http](../modules/base/http) | preview | HTTP/1.1, WebSocket and TLS |
| [mlibs.crypto](../modules/base/crypto) | preview | Ed25519 keys, AEAD, the system keyring, Noise channels |
| [mlibs.delivery](../modules/base/delivery) | preview | A built directory as a static host sends it: budgets, assets by hash, signed bundles |
| [mlibs.image](../modules/base/image) | stable | Image buffers, PNG, APNG, WebP, JPEG, HDR, GIF, KTX2 |
| [mlibs.unicode](../modules/base/unicode) | stable | Line breaking (UAX #14) and segmentation (UAX #29) without ICU |
| [mlibs.signal](../modules/base/signal) | preview | Onsets, beats, tempo, loudness and FFTs of a sound |
| [mlibs.lottie](../modules/base/lottie) | preview | Lottie animations as data |
| [mlibs.svg](../modules/base/svg) | preview | Static SVG as data |
| [mlibs.shape](../modules/base/shape) | experimental | A part drawn flat and given a thickness |
| [mlibs.input](../modules/base/input) | stable | The one input model: events, keys, chords, bindings |

## Devices: [modules/gfx](../modules/gfx)

| Package | Label | What it is |
|---|---|---|
| [mlibs.rhi](../modules/gfx/rhi) | stable | GPU resource descriptions, recorded commands, a validating device interface |
| [mlibs.rhi.cts](../modules/gfx/rhi/cts) | stable | The backend conformance suite with exact expected pixels |
| [mlibs.shader](../modules/gfx/shader) | stable | Slang shaders to device descriptions, bindings checked, emitted as C++ |
| [mlibs.shader.rules](../modules/gfx/shader/rules) | stable | The build rule that compiles a package's shaders |

## Content: [modules/content](../modules/content)

| Package | Label | What it is |
|---|---|---|
| [mlibs.text](../modules/content/text) | stable | Fallback, shaping through a slot, bidi, line breaking, carets, editing, formulas |
| [mlibs.text.harfbuzz](../modules/content/text/harfbuzz) | stable | The shaper over HarfBuzz |
| [mlibs.text.subset](../modules/content/text/subset) | stable | A TrueType face cut to the characters shown |
| [mlibs.text.fonts](../modules/content/text/fonts) | stable | The default fonts; `han`, `arabic`, `emoji`, `mono`, `math` and `stix` are packs of their own |
| [mlibs.layout](../modules/content/layout) | stable | Flexbox, grid, stack and absolute layout, incremental and deterministic |
| [mlibs.markdown](../modules/content/markdown) | stable | Markdown to blocks and marks over md4c; HTML in and out; streaming |
| [mlibs.i18n](../modules/content/i18n) | stable | Locales, plurals, numbers, dates, MessageFormat 2 without ICU |
| [mlibs.i18n.cldr](../modules/content/i18n/cldr) | stable | CLDR 49 locale packs: en, zh, zh-Hant |

## Tools and tests

| Package | Label | What it is |
|---|---|---|
| [mlibs.devtools](../tools/devtools) | stable | The repositories' common tool, `mlibs-devtools` |
| [mlibs.features](../tests/features) | stable | A feature selects one of two module partitions |
