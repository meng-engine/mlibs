# mlibs' packages

One row a package, with its label (`maturity` in its manifest). The group directories' READMEs list their packages in the order a reader needs them.

## Foundations — [modules/base](../modules/base)

| Package | Label | What it is |
|---|---|---|
| [mlibs.agent](../modules/base/agent) | stable | The agent kernel: a named local endpoint, sessions served at the owner's safe point, subjects, history, claims, replays and facts, for any subject |
| [mlibs.agent.cts](../modules/base/agent/cts) | stable | The agent contract's suite: the eight native properties for any subject |
| [mlibs.control](../modules/base/control) | stable | openas policy, trusted sessions and invocation authority |
| [mlibs.control.gen](../modules/base/control/gen) | stable | An operation catalog to its C++ table, its tools' listing and its reference |
| [mlibs.cts](../modules/base/cts) | stable | Conformance suites on mtest: cases with levels against a subject, passed, failed or unsupported |
| [mlibs.compose](../modules/base/compose) | preview | Slots, providers and compositions: what a program installs at its root, and for what it leaves out, why and the way out |
| [mlibs.json](../modules/base/json) | stable | JSON documents with their places: nodes with pointers, problems at line and column, did-you-mean |
| [mlibs.ts](../modules/base/ts) | stable | TypeScript with no tool: types blanked to JavaScript, declared data modules evaluated to JSON |
| [mlibs.xdef](../modules/base/xdef) | stable | Declared data's container for readers: file names and format identifiers |
| [mlibs.xdef.tool](../modules/base/xdef/tool) | preview | The kinds' registry, snapshots, the checker and the migration; the command `xdef` |
| [mlibs.project](../modules/base/project) | preview | A project's model and its health: the general rules every project keeps and the profiles owners add |
| [mlibs.build](../modules/base/build) | stable | The foundation's build plugins: planned edges, tools built for the build, data files carried in the program |
| [mlibs.delivery](../modules/base/delivery) | preview | A built directory as a static host sends it: bytes and gzip bytes, budgets by pattern, the delivery manifest |
| [mlibs.math](../modules/base/math) | stable | Deterministic mathematics: elementary functions with the same bits everywhere, splitmix64, vectors and linear algebra |
| [mlibs.geom](../modules/base/geom) | stable | Shared geometry: 2D values, paths, curve flattening, pixel snapping; 3D bounds, rays, a frustum, meshes in clusters |
| [mlibs.memory](../modules/base/memory) | stable | Frame arena, generational handles, slot maps and `FunctionRef` |
| [mlibs.pipeline](../modules/base/pipeline) | stable | Pipelines of stage plugins over typed resources: checked builds, deterministic order, timing, hot replacement |
| [mlibs.simulation](../modules/base/simulation) | stable | Fixed-step clocks, checkpoint and input timelines (seek, replay, rollback), simulation tiers; no solver |
| [mlibs.dynamics](../modules/base/dynamics) | preview | The generic solver core: swept collision, half-planes and ledges, XPBD soft bodies; deterministic |
| [mlibs.image](../modules/base/image) | stable | Image buffers, premultiplication, PNG, APNG, WebP and JPEG |
| [mlibs.unicode](../modules/base/unicode) | stable | Line breaking (UAX #14) and segmentation (UAX #29) without ICU |
| [mlibs.utils](../modules/base/utils) | stable | Small tools, one directory each: hashes, base64, HTTP framing, nearest names, versions, messages, logging, tracing, the checks test programs share |

## Devices — [modules/gfx](../modules/gfx)

| Package | Label | What it is |
|---|---|---|
| [mlibs.rhi](../modules/gfx/rhi) | stable | GPU resource descriptions, recorded graphics and compute commands, a validating device interface |
| [mlibs.rhi.cts](../modules/gfx/rhi/cts) | stable | The backend conformance suite: shaders and cases with exact expected pixels |
| [mlibs.shader](../modules/gfx/shader) | stable | Slang shaders to device shader descriptions: compiled per backend format, bindings checked, emitted as C++ |
| [mlibs.shader.rules](../modules/gfx/shader/rules) | stable | The build rule that does it at build time for a package's shaders |

## Content — [modules/content](../modules/content)

| Package | Label | What it is |
|---|---|---|
| [mlibs.text](../modules/content/text) | stable | Font fallback, shaping through a slot, bidi, line breaking, paragraphs, carets, glyph outlines, editing |
| [mlibs.text.harfbuzz](../modules/content/text/harfbuzz) | stable | The shaper over HarfBuzz: fonts read and described, variable weights, metrics, outlines and colour layers |
| [mlibs.text.subset](../modules/content/text/subset) | stable | A TrueType face cut to the characters a product shows, glyph ids and layout kept |
| [mlibs.text.fonts](../modules/content/text/fonts) | stable | Every default font: the Chinese, Arabic, emoji and code packs |
| [mlibs.layout](../modules/content/layout) | stable | Flexbox, grid, stack and absolute layout: incremental, cached, deterministic |
| [mlibs.markdown](../modules/content/markdown) | stable | Markdown to blocks and inline marks over md4c: CommonMark and GFM, HTML in and out, streaming append |
| [mlibs.i18n](../modules/content/i18n) | stable | Internationalisation without ICU: locales, plurals, numbers, dates, MessageFormat 2, catalogs |
| [mlibs.i18n.cldr](../modules/content/i18n/cldr) | stable | CLDR 49 locale packs: en, zh, zh-Hant and their subtags |

## Tools and tests

| Package | Label | What it is |
|---|---|---|
| [mlibs.devtools](../tools/devtools) | stable | The repositories' common tool, `mlibs-devtools`: lint, ci, govern, api, docs, closure, consumer, lead, gpu |
| [mlibs.features](../tests/features) | stable | A feature selects one of two mutually exclusive module partitions (a minimal example and its tests) |
