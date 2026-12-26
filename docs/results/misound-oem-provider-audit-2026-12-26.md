# OEM provider and original-resource audit · 26 December 2026

[Current status](../../README.md) · [Русский](misound-oem-provider-audit-2026-12-26.ru.md) · [Structured report](misound-oem-provider-audit-2026-12-26.json)

This continuation resolves additional native-interface questions after the [real DSP32 query build](misound-dsp32-binding-2026-12-26.md). It adds static evidence and avoids unsafe live probes. Original MiSound execution on Qualcomm ADSP has not been achieved.

## Qualified OEM paths

| Path | Verified behavior | Consequence for MiSound |
| --- | --- | --- |
| AudioService | One direct synchronous device-control call sends a four-byte orientation value, with no output payload | The inspected call controls orientation; it supplies no module-admission contract |
| ProxyAPO EFX/MFX | The inspected process methods copy/pass PCM and buffer/frame metadata | Windows PCM through these methods does not establish original DSP processing |
| OEM effect-list GET | A size query precedes a full reply containing an eight-byte header and 16-byte effect GUIDs | A list of effect identifiers is not evidence that a CAPI module was loaded |
| Configuration owner | The native adapter is passed through the miniport factory and retained with AddRef; its inspected methods wrap a separate IRegistryKey object | The effect GUIDs are read from configuration, not obtained as proof of DSP execution |
| QCListenSoundModel | The exposed type library covers detector capabilities, user training, arming-pattern construction and detection-result parsing | No CAPI admission entry was identified in this surface; this is not a full claim about every internal implementation path |

The configuration chain is verified in the installed miniport: PcNewRegistryKey creates the registry object; the adapter wrappers use NewSubKey and QueryRegistryValues. The effect metadata uses NumEfx and EffectsGuid0 through EffectsGuid11. Matching factory arguments, adapter slots, SDK method layout and machine words were checked. Thirteen selected functions were decompiled in bounded CPU-only Ghidra jobs; existing captures and the compiled reader were reused for later questions. No private address was called on the tablet.

**The full effect-list GET is stateful.** After copying the reply, the inspected handler removes its previous notification-object reference and can retain a supplied event handle under the miniport mutex. Supplying a null event does not make the full GET a pure read. This route must not be invoked to replace the OEM owner's notification state or to manufacture MiSound evidence. It was not invoked in this work.

The [current Hana revision](https://github.com/WOA-Project/windows_silicon_qcom_hana/commit/36241c1ee47973ec7b4582b95f7a5156bede92be) contains a 204,376-byte ProxyAPO, compared with the installed 190,056-byte file. All nine mapped PE sections, both executable sections, imports and PDB identity are identical. The larger file therefore supplies no new executable code for this investigation. The comparison does not claim that every header or signing field is identical.

## Original init and resource constraints

The native AMDB wrapper installs its prefix/reference only after successful inner init. Its ordinary End path is not a qualified cleanup operation for a failed init. The inspected raw End deletes only an already-published core. Allocation failure can enter the bad_alloc exception-runtime path; partial-constructor and exception retirement still need qualification.

The original resource reader can change its shared filename/refcount state before a file-open failure. Its inspected cache-hit predicate compares names without validating a loaded buffer. Resource-open/apply errors are not propagated by the inspected constructor. Thus a zero CAPI init result alone cannot establish that the original resources were loaded. The inspected CUSTOM_INIT_DATA dispatch is unsupported, so it does not supply an alternative inline-resource path. No missing-file, short-read or allocation-failure experiment was performed on DSP.

## APR alternative and additional libraries

Pinned public APR/QDI source was matched to the installed firmware. New qc_apr clients use the same default domain; REGISTER and DEREGISTER are no-ops, while RX selects the first client matching the destination domain. A second client therefore does not establish an independent service/RX owner. The inspected SET_UPD_STATE changes shared PD readiness and must not be used to force admission. No QDI client was opened and no command was sent.

All 60 retained Android Hexagon DSOs were additionally checked through their symbol tables: 38 through sections and 22 stripped images through dynamic tags, covering 20,158 records. Definitions/imports for the checked named APR/AMDB/Module Creation APIs were not found. This is a bounded file/name audit, not universal proof that every proprietary interface is absent.

## Current boundary and next required input

The public Hana head and the [community 2612.17 release](https://github.com/remtrik-stuff/MiPad5-Windows-Releases/releases/tag/2612.17) were revalidated at publication preparation. The driver archive digest remains the same as the already reviewed package; the unchanged archive was not downloaded or installed again.

The official compiler, DSP32 object and linker evidence already exist. The missing condition is a matching Windows SM8150 provider/OEM/BSP contract that grants legitimate CAPI/AMDB admission in the existing AudioPD with genuine framework context and resource/power/callback ownership, or new evidence enabling an independently owned equivalent with mapping/DMA and close/SSR retirement. Generic SDK availability and configured effect GUIDs do not supply that condition.

No new native driver/DSP build, hardware audio test, module load or DSP command occurred in these audits. The native backend remains disabled. Confirmed original module/resource executions, genuine matched DSP replies, DSP-processed PCM, playback and four-speaker playback remain zero. Four-speaker/L-R acoustics and Dolby/calibration/amplifier-protection preservation during MiSound execution are still unverified. The working baseline was preserved; no reboot, UEFI/security change or forced audio-owner termination was performed.

This update publishes documentation only. Private sources, binaries, firmware, calibration and raw traces remain unpublished. No new audio release is announced.
