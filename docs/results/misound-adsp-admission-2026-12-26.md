# Original MiSound on ADSP: CAPI and admission progress · 26 December 2026

[Current status](../../README.md) · [Русский](misound-adsp-admission-2026-12-26.ru.md) · [Structured evidence](misound-adsp-admission-2026-12-26.json)

This follow-up records new static analysis after the [25 December device-measurement report](misound-progress-2026-12-25.md). It does not report a new working MiSound driver. Original MiSound execution, resources and four-speaker output on ADSP remain unconfirmed.

## What changed

| Investigation | Verified result | What it does not prove |
| --- | --- | --- |
| Embedded ELF export tables | Two actual tables in the installed flattened firmware, 3,421 records including null entries; the inspected initial tables do not export the needed direct AMDB entry points | Absence from every later loaded object or custom registry |
| Framework CAPI interface | Event 11, `GET_LIBRARY_INSTANCE`, reaches library `0x10914`, Module Creation; its function table reaches the actual AMDB request, static-properties, init and release wrappers | A live framework owner/callback, an admitted module or processed PCM |
| RPC bootstrap | Eleven initial registration sites traced; the fourth `remotectl` method has thread-parameter/QoS handling | A standalone RPC skeleton becoming an audio-graph CAPI module |
| Captured Android libraries | ELF metadata checked for 550 libraries: 175 ARM32, 315 AArch64, 60 Hexagon. No MiSound/resource literal-marker candidates in those 60 DSP files; the two `libmisoundfx` files are CPU binaries | A universal absence claim, or permission to load CPU binaries on DSP |
| Dynamic-module loader | Actual build-property/version decisions and separate legacy/newer AMDB admission branches traced | A usable Windows transport, successful registration or safe live loading |

The firmware identity is SHA-256 `7f803ec3c56a2ad43c414b587d68d5b0681fb7dd379b90ee4f82fcbf7f8ae764`. These findings came from bounded, file-only Ghidra analysis and table/ELF readers against that image. No internal address was invoked.

## A concrete framework route

The original firmware implements the same Module Creation interface described by the pinned [reference header](https://github.com/Rivko/android-firmware-qti-sdm670/blob/20bb8ae36c93fc16bbadda0e0a83f930c0c8a271/adsp_proc/avs/main/elite/module_interfaces/shared_lib_api/inc/capi/Elite_lib_get_capi_v2_module.h). Its function table can obtain the generic original MiSound module handle, query its properties, initialize the resident wrapper and release the caller's handle. The initialized wrapper retains its own AMDB reference.

The callback needs a real framework owner and the proper interface-thread context. A missing owner can return success without supplying a library pointer. It must not be fabricated, retained for arbitrary RPC-thread calls or replaced with hard-coded function addresses. A loaded RPC DSO alone does not receive this audio-graph context. This valid initial admission/callback remains the next unresolved part.

Previously qualified memory requirements remain 196 raw CAPI bytes, 216 bytes for the actual wrapped arena, a 10,240-byte module stack and separate heap/resource allocations. Wrapper End or handle release is not a PCM/DMA/callback/SSR retirement fence.

## Module admission and compatibility

The exported build property in this installed image reports structure version 1, shared API 1.1, QuRT API 11 and Hexagon tools 8.2.05. The actual checked compatibility function rejects a shared API-major mismatch. When the library declares QuRT use, it also requires matching QuRT API. A tools-version mismatch is logged and the check continues. Therefore, lack of the exact 8.2 toolchain alone is not a demonstrated dead end; this does not establish ABI, relocation, runtime or loader compatibility for another compiler.

The original CoreSvc dispatcher contains legacy AMDB registration/deregistration and a newer shared handler. The legacy registration has an in-band branch and also a mapped-memory branch; the inspected newer branch rejects in-band mode and validates mapped memory. These are different contracts. The complete newer request ABI and its Windows ownership have not been qualified, and no request has been sent. A logical HLOS registration client ID does not grant an independent APR identity or D0 ownership. Registration can affect existing modules, so original MiSound, Dolby and amplifier-protection IDs must not be overwritten. Registration is also distinct from immediate module loading and from processing audio.

## Compiler preparation

The official Qualcomm [v22.1.0_ release](https://github.com/qualcomm/toolchain_for_hexagon/releases/tag/v22.1.0_) provides a Windows ARM64-hosted Hexagon compiler archive. It was downloaded locally and matched the publisher's [SHA256SUMS](https://artifacts.codelinaro.org/artifactory/codelinaro-toolchain-for-hexagon/22.1.0_/SHA256SUMS): `2407e2b3d88f7280b1e291ed95066665860bd00bfe7b1a7437e986463e0569f7` (522,519,927 bytes). It has not been executed, installed system-wide or used to compile a DSP module. This portable toolchain is not a matching Windows/QuRT BSP or an AudioPD ownership provider. Its Hexagon target, host dependencies and any proposed freestanding module's ELF/ABI/imports still require verification before use.

## Next steps and evidence limits

1. Validate the compiler locally, without loading anything on ADSP, and qualify the DSP32 CAPI layouts, imports and failure cleanup for a real DSP component.
2. Qualify legitimate OEM AudioPD admission that supplies the real framework callback; keep the legacy and newer AMDB request contracts separate.
3. Qualify the original resource-file service plus Windows D0, admission, mapping and complete TX/RX/close/SSR lifetimes before a hardware request. The independent native backend stays disabled until these guarantees exist.
4. Only then verify original module/resource loading and correlate real DSP replies, DSP-processed PCM and stable four-speaker MiSound with correct L/R, Dolby, factory calibration and amplifier protection.

There were no new driver/DSP builds, live module loads, DSP commands or hardware tests in this offline follow-up. Baseline 448 and native checkpoint 449 remain unchanged. All six MiSound evidence counters remain zero confirmed; public releases remain zero. The earlier five Windows-context measurements, three exact rollbacks and Dolby digital result remain dated evidence in the 25 December report, not new MiSound acoustics. No reboot or changes to UEFI, security, audio-owner services, calibration or the working configuration were made by this follow-up. This publication contains documentation only, without private source, binaries, firmware, calibration or raw traces.
