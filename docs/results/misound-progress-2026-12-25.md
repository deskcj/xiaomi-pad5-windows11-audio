# MiSound engineering progress · 25 December 2026

[Current status](../../README.md) · [Русский](misound-progress-2026-12-25.ru.md) · [Measurements](misound-progress-2026-12-25.json)

The project has new device measurements and original-binary findings. Original MiSound execution on ADSP remains unconfirmed. The working Windows/Dolby path and the proposed original-MiSound DSP path have different evidence levels.

## Device measurements

The read-only observer received the Windows-supplied module manager in five additional actual audio contexts. Each callback ran during APO initialization, before `LockForProcess`; these observations do not query an active RUN-state pin after Start.

| Actual context | Initialization-time module list | Evidence boundary |
| --- | --- | --- |
| Shared Movie | `S_OK`, reported 0, read 0 | Windows manager callback |
| Shared Communications | `S_OK`, reported 0, read 0 | Windows manager callback |
| Shared Default / Other | `S_OK`, reported 0, read 0 | Windows manager callback |
| Shared Notification / Alerts | `S_OK`, reported 0, read 0 | Windows manager callback |
| UWP Movie Offload | `S_OK`, reported 0, read 0 | Windows initialization, Start and Stop succeeded |

The three new ETW captures contained 110, 134 and 125 events, with zero lost events. All three rollback audits restored registration/modes, all five endpoint IDs and effect properties, four runtime files and factory calibration. Temporary test tasks and the test app were removed normally. The observer retained no module manager and sent no module commands. Windows accepting 960 silent frames in the UWP Movie test does not demonstrate MiSound processing on ADSP.

After restoration, the quiet digital Dolby check passed 296,640 frames with zero dry frames and zero drops. This verifies that digital test only. No new acoustic test establishes original-MiSound four-speaker output, L/R or coexistence with Dolby.

## Why a late FindAll retry was rejected

Static analysis covered the matching installed `Windows.Media.Devices.dll` and `audiodg.exe`, including native and ARM64EC implementations. `FindAll` returns a view of an already-created vector. `OnModuleChanged` forwards a notification for an existing module; it does not rebuild the list. Reading the same supplied manager after Start therefore cannot provide a fresh descriptor query.

The broker also converts certain initial sizing-query failures, or a zero size, into an empty successful list. The internal sizing HRESULT was not captured in the previous callbacks. Consequently, the five empty lists neither prove that all OEM interfaces lack modules nor identify the underlying sizing failure. A newly created endpoint/filter manager is not a substitute for the active-pin manager supplied to the APO. This scope distinction follows the [Windows audio-module architecture](https://learn.microsoft.com/en-us/windows-hardware/drivers/audio/implementing-audio-module-communication).

The inspected miniport device-control wrapper did not expose a qualified direct MiSound loader. Its private HDMI branch registers connection/event callbacks. This does not exclude every other OEM protocol.

## Original firmware and the CAPI/AMDB route

The installed ADSP image contains the original four-speaker MiSound registration and resource reference. File presence and static registration do not establish a live instance or resource load. New bounded Ghidra analysis traced the resident CoreSvc AMDB request, loader completion, handle release and actual CAPI wrapper lifecycle in that same image.

- The module reports **196 bytes of raw CAPI initialization memory** and **10,240 bytes of module stack**.
- The actual resident wrapper adds a 16-byte prefix and rounds to 8-byte alignment: **216 bytes for this wrapped CAPI arena**. The inner CAPI object starts after the prefix. This is not the full MiSound footprint; the separate 188-byte inner-core allocation, resources, heap and RPC-thread overhead are additional.
- Native requests use 24-byte module records with a per-record result and handle. The synchronous loader path waits for its own completion; wrapper initialization holds AMDB references until wrapper End releases them.
- Loader completion, handle release and a successful wrapper return do **not** prove PCM/DMA/callback/SSR retirement or successful MiSound audio processing. The wrapper discards the inner End return value.

These are original-binary facts, not a runtime query and not permission to call internal addresses. Different-BSP reference sources and generic SDK/QAIC availability do not establish a supported Windows AudioPD binding.

## Remaining work and completion criteria

The next source task is to qualify supported access to the resident AMDB/AudioPD and the original resource ABI for a DSP CAPI bridge, while continuing to assess OEM-owned load/control paths. Any hardware step still requires an owned Windows D0/admission contract, independent APR identity or qualified RPC binding, mapping ownership and complete TX/RX/close/SSR retirement. The kernel backend remains disabled pending those guarantees.

The main kernel baseline remains 448 and native checkpoint 449. Changed ARM64 diagnostic helpers/apps were built for the new Windows contexts; the subsequent offline work produced no new main-driver or DSP build and sent no DSP commands. Original module instances, resource loads, genuine MiSound DSP acknowledgments, processed MiSound PCM, MiSound playback and four-speaker MiSound remain **zero confirmed**. Public releases remain zero. Source, builds, firmware, calibration data and raw traces are not part of this documentation update.
