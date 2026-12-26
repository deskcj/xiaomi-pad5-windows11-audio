# CAPI framework probe: build and CPU validation

[Current status](../../README.md) · [Русский](misound-capi-framework-probe-2026-12-26.ru.md) · [Structured evidence](misound-capi-framework-probe-2026-12-26.json)

A new initialization-only CAPI component now has standard static-properties/init entry points, a six-method CAPI table and shared-library build metadata. The linked Hexagon v66 ELF32 ET_DYN artifact is4036bytes (SHA256 `765188752dad75dbe8748ed62678348981fa53489bd94b42ccdae8f9764de0b8`). It exports exactly the two entry points and shared_lib_build_property, imports no undefined symbols, needs no external shared library and uses six symbol-free R_HEX_RELATIVE relocations. This relocation shape follows the [Qualcomm Hexagon ABI](https://docs.qualcomm.com/doc/80-N2040-23/80-N2040-23_REV_K_Qualcomm_Hexagon_Application_Binary_Interface_User_Guide.pdf); acceptance by the installed loader is still unproven.

The component takes a framework callback only from initialization properties. During that synchronous call it requests the Module Creation library base, checks its interface ID and calls End. It retains no callback, framework context or library pointer. It does not acquire an AMDB module handle, initialize original MiSound, load resources, process PCM, start DMA or bootstrap AudioPD. Its report is48bytes in a56-byte caller-owned instance. The declared stack reservation is16384bytes; compiler reports for its own init/static-properties bodies are48/24bytes, excluding framework callees whose peak was not measured. Unknown proprietary tools versions are not impersonated.

## What ran

The unchanged compiled DSP object was linked with an in-ELF synthetic callback fixture and executed on the host in a strict Ghidra CPU emulator:25cases,312assertions,0failures,8659steps. Cases cover invalid initialization, conflicting callbacks, callback failure with a non-null output, success/null, wrong library ID, malformed library base, bounded report buffers, canaries, unsupported processing and cleanup. Writes were confined to fixture data and its stack; code/RELRO stayed read-only. Two initial test-harness decode failures were corrected by providing explicit16-byte read-only, non-executable packet-decoder lookahead and accepting reads across adjacent permitted ranges. The DSP object was unchanged. There were no external native calls or original AudioPD/MiSound replies.

## BSP comparison

At pinned [Nabu revision](https://github.com/remtrik-stuff/windows_oem_xiaomi_nabu/commit/4d7a65280f798bc225dab719e4c48c1d1c49cbb9) and [Surface Duo revision](https://github.com/WOA-Project/windows_oem_surface_dual_screen_epsilon/commit/8c9d7ba68f3d1858e23c87b56ab4d9c7a2423a7b), ProxyAPO.dll, qcaudminiport8150.sys and qcaudminiportti8150.sys have the same mapped PE sections, imports/exports and PDB identity as the installed files. Whole-file hashes differ; this is not a claim that headers or signatures are identical. Nabu AudioResourceConstraints XML matches byte-for-byte. Its miniport and extension INF functional sections match; differences are catalogue and displayed device/microphone names. All downloaded original bytes were checked against Git blob hashes. Re-encoded INF responses were excluded from byte-identity checks and replaced with verified pinned originals. No package was installed.

## Remaining boundary

The immediate requirement is a qualified existing-AudioPD admission owner that can instantiate this probe with a genuine callback and retrieve its report. No AMDB module ID, registration, topology or execution authority has been invented. Native admission, loader acceptance, original MiSound partial-init/resource retirement and streaming/DMA/close/SSR remain unresolved. The native backend stays disabled.

All six original MiSound runtime counters remain0: instances, resources, successful replies, DSP PCM frames, playback and four-speaker playback. No hardware audio test, native load, DSP command, installation or reboot occurred in this cycle. Read-only device checks found the same boot, critical files and factory calibration; audio/Dolby/orientation services were running. Four-speaker L/R and Dolby during original MiSound execution remain unverified. Baseline448/checkpoint449 are unchanged.

This is documentation-only progress. Private source, binaries, firmware, calibration and raw traces are not published. No stable driver release is announced.

## Follow-up: OEM ELF alignment and installed Windows DSP libraries

All 57 installed Windows ADSP DSOs, including 29 versioned `.so.1` files, match the pinned Nabu Git blobs. 28 are byte-identical to already audited Android DSOs, so their named-API results were reused; 29 received a new dynamic-symbol parse. The combined 14,400 symbol records contain no definitions/imports matching the checked named CAPI/AMDB/APR-provider pattern. This is a bounded symbol-name audit, not a live loaded-object census or universal proprietary-interface absence proof. Additional entry-point classification covers only the 29 newly parsed files.

All 57 OEM DSOs use 4096-byte PT_LOAD alignment. The initial prototype inherited LLD's 65536-byte default and spanned 135,168 virtual bytes. Relinking the same unchanged object with explicit 4096-byte maximum/common page sizes reduced the ELF image span to 12,288 bytes; summed PT_LOAD p_memsz remains 4096 bytes and the file remains 4036 bytes. The build script now requests this layout. The preferred artifact SHA256 is `9aa5e58a9f2453de51e3856469a69ef608f4acf0e3ef28901d9568546a7758c8`. This is file geometry, not a measured DSP allocation or proof of loader acceptance.

The relocated 4KiB CPU fixture passed 25 cases / 312 assertions / 0 failures in 8659 steps. Fixture object and Java emulator classes were reused with hash checks. This repeat tests the changed addresses/layout; it does not add original MiSound runtime evidence. No DSP load, hardware audio test or DSP command occurred. The genuine AudioPD admission/callback requirement remains open.
