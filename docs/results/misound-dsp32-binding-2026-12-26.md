# DSP32 MiSound factory-query binding · 26 December 2026

[Current status](../../README.md) · [Русский](misound-dsp32-binding-2026-12-26.ru.md) · [Structured report](misound-dsp32-binding-2026-12-26.json)

The [previous analysis](misound-adsp-admission-2026-12-26.md) found the real resident CAPI Module Creation library. This step turns that checked query contract into actual Hexagon-targeted source and verifies compilation and linking. It does not establish original MiSound execution on ADSP.

## Implemented component

The component uses event 11 and library `0x10914` from a real, borrowed framework callback. It verifies the library interface, requests the resident generic MiSound handle, queries wrapped-memory/stack properties and releases the handle/library. All calls require the same live framework interface thread and owner. The callback is not retained. A successful status without a library pointer is rejected. Uncertain acquisition/release results quarantine the state rather than guessing cleanup or repeating an uncertain release.

This is DSP32 source, not a HOST model. It has no hard-coded internal addresses, direct unresolved AMDB imports, heap allocation, standalone RPC interface, CAPI-plugin admission or module initialization. The real callback is still unavailable on the device. Its three functions have not been executed on ADSP.

## Compiler and ELF checks

The publisher-verified [Qualcomm toolchain](https://github.com/qualcomm/toolchain_for_hexagon/releases/tag/v22.1.0_) was extracted locally for just four regular tool files, without archive links or system-wide installation. Their PE headers are Windows ARM64 and their imported system DLLs are available. Clang 22.1.0 reports the Hexagon backend; LLD 22.1.0 ran successfully. CPU-only tools ran under memory limits armed before execution. Audio/DSP owner processes were not subjected to those limits.

| Result | Measured value | Limit |
| --- | --- | --- |
| Relocatable object | ELF32, `EM_HEXAGON` 164, `ET_REL`, 1,648 bytes | Not a loaded module |
| Link-check artifact | ELF32, `ET_DYN`, 2,184 bytes | No CAPI init/build-property interface; not an AMDB-loadable plugin |
| Defined functions | open, describe, close | No module init or PCM |
| Unresolved named imports | 0 | Function-table ownership still needs the real framework |
| Linked dynamic relocations | 0 | No proof of compatibility with the OEM runtime loader |
| Compiler-reported own stack frames | 40 / 72 / 8 bytes | Excludes callees and framework stack |

Compile-time checks cover 32-bit object/function pointers, port and buffer sizes, event payload offset, property/list layout and library-table slots. The object used position-independent, freestanding Hexagon-v66 compilation. The original module's previously identified 216-byte wrapped arena and 10,240-byte stack are not the complete footprint and are not replaced by the small query-function frames.

## Remaining work

Before implementing native module initialization, qualify partial-init failure cleanup and resource ownership in the actual original code. Then qualify legitimate OEM AudioPD admission and a live callback, original file/resource service, plus Windows D0, mapping and complete TX/RX/close/SSR retirement. A compiled helper or a linked ELF cannot supply those guarantees.

This work produced one new DSP32 component object and a linker check. It produced no new main-driver build or standalone admitted DSP module, and performed no DSP command, native module load or hardware audio test. Baseline 448 and checkpoint 449 remain unchanged; native backend remains disabled. Original MiSound instances, resources, real correlated DSP replies, processed PCM, playback and four-speaker playback are all zero confirmed. Dolby, factory calibration and amplifier configuration were not changed. This public update contains documentation only; source and build artifacts remain private.
