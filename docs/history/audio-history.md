# Xiaomi Pad 5 audio — full project history

[← Current status](../../README.md)

All 148 entries are preserved. They describe each stage at its date; the current result is on the home page.

<details>
<summary>2026-12-26 — CAPI framework probe built and CPU-tested</summary>

### CAPI framework probe built and CPU-tested · 26 December 2026

- ✅ Implemented standard CAPI entry points and build metadata in a **4036-byte Hexagon v66 ELF32** probe. Three exports, no undefined imports, six relative relocations. Its synchronous initialization query checks the Module Creation library base interface and ends that reference; it retains no callback/context/library pointer.
- ✅ The unchanged DSP object passed **25 CPU-emulator cases /312 assertions**, including callback failures, malformed returns, short buffers, canaries and instance cleanup. Synthetic callbacks are test inputs, not AudioPD responses.
- ✅ Pinned Nabu and Surface Duo comparisons found identical mapped code/data in the three checked audio binaries; Nabu resource-constraint XML is identical and INF differences are naming/catalogue fields.
- ⏳ Native admission and a genuine AudioPD initialization callback remain unqualified. The probe has **not run on ADSP** and does not initialize MiSound or process PCM.
- ❌ Original MiSound instances/resources/replies/DSP PCM/playback/four-speaker playback: **0/0/0/0/0/0**. Baseline448/checkpoint449 unchanged; no installation, hardware audio test or reboot in this cycle.

[Evidence and limits](../results/misound-capi-framework-probe-2026-12-26.md)

</details>

<details>
<summary>2026-12-26 — OEM provider and resource lifecycle audit</summary>

## Latest result · 26 December 2026 · Static audit of OEM providers and resource constraints

- ✅ **New source evidence:** qualified installed orientation, proxy APO, effect-list and configuration paths. The current upstream ProxyAPO has the same nine mapped PE sections as the installed image. The effect list comes from configured GUIDs; its full GET also replaces a notification object, so it cannot be treated as a harmless diagnostic read.
- ✅ **Additional gates identified:** original resource/init failures can leave shared state, and a second DSP-side APR bridge does not provide an isolated service identity in the inspected firmware. The existing Hexagon DSP32 query build remains available.
- ⏳ **Remaining execution gate:** a supported existing-AudioPD CAPI/AMDB admission interface with genuine context and complete resource, power and callback ownership, or a qualified independently owned equivalent.
- ❌ **MiSound runtime remains unconfirmed:** zero confirmed original module/resource executions, matched DSP replies, ADSP PCM, playback and four-speaker playback. No new hardware test, driver build or audio feature is claimed. Baseline **448**, checkpoint **449** remain unchanged.

[Evidence and limits](../results/misound-oem-provider-audit-2026-12-26.md) · [Structured status](../results/misound-oem-provider-audit-2026-12-26.json)

</details>

<details>
<summary>2026-12-26 — DSP32 factory-query binding compiled</summary>

## Latest result · 26 December 2026 · DSP32 factory-query binding compiled and linked

- ✅ **Concrete DSP source:** compiled the CAPI factory-query binding for **Hexagon v66**, with DSP32 structure/offset checks and rejection of HOST/Windows targets. The component obtains the framework library, queries original MiSound properties and releases its handle through the qualified function table. No hard-coded firmware calls or retained callback.
- ✅ **Build evidence:** Clang/LLD **22.1.0** ran on the ARM64 tablet. Output: **1,648-byte ELF32 Hexagon object** and a **2,184-byte ELF link-check artifact**; three functions, **0 unresolved imports**, **0 dynamic relocations** after linking. This is compiler/linker evidence only; the component has not run on ADSP and is not a standalone loadable CAPI plugin.
- ⏳ **Next:** qualify original partial-init cleanup, legitimate AudioPD admission/callback, resource service and Windows D0/mapping/TX-RX/close/SSR ownership. Module init and PCM remain unimplemented in this component. Main baseline **448**, checkpoint **449**, native backend disabled.
- ❌ **Original MiSound runtime:** all six module/resource/reply/PCM/playback/four-speaker counters remain **0 confirmed**. No new hardware audio test, driver installation or public release. Dolby, calibration and amplifier configuration were not changed by this work.

[Build, scope and remaining work](../results/misound-dsp32-binding-2026-12-26.md) · [Structured status](../results/misound-dsp32-binding-2026-12-26.json)

</details>

<details>
<summary>2026-12-26 — Original CAPI factory and module admission</summary>

## Latest result · 26 December 2026 · Original CAPI factory found; module-admission rules traced

- ✅ **Original firmware:** found the framework's CAPI Module Creation library and traced its real function table to resident AMDB. It provides a concrete route for an admitted DSP module to create original MiSound. A valid AudioPD callback is still required; none has been obtained on the device.
- ✅ **Loader contract:** verified shared API **1.1**, QuRT API **11**, and build tools **8.2.05** in the installed image. The checked loader warns and continues on a tools-version mismatch; it rejects an API-major mismatch and, when QuRT use is declared, a QuRT-version mismatch. Legacy AMDB registration has an in-band branch; the newer checked branch rejects in-band requests. These are static findings, not successful registration or DSP execution.
- ⏳ **Next implementation gate:** qualify legitimate AudioPD module admission and the real callback, then the original resource path and Windows D0/mapping/TX-RX/close/SSR ownership. An official Windows ARM64-hosted Hexagon compiler archive was downloaded and its publisher SHA-256 matched; it has not been executed or used to build a DSP module.
- ❌ **MiSound remains unconfirmed:** module instances, resource loads, genuine MiSound DSP replies, DSP-processed PCM, MiSound playback and four-speaker MiSound are all **0 confirmed**. No new driver/DSP build or hardware experiment in this offline follow-up. Baseline **448**, checkpoint **449**, native backend disabled; public releases **0**.

[Evidence, process and next steps](../results/misound-adsp-admission-2026-12-26.md) · [Structured status](../results/misound-adsp-admission-2026-12-26.json)

</details>

<details>
<summary>2026-12-25 — AudioDG contexts, cached modules and resident CAPI/AMDB</summary>

## Latest result · 25 December 2026 · AudioDG contexts tested; FindAll cache and resident AMDB qualified

- ✅ **Tablet measurements:** five additional real Windows audio contexts delivered the module manager: Shared Movie, Communications, Default/Other, Notification/Alerts and UWP Movie Offload. All five returned an empty initialization-time list. Three ETW captures lost **0 events**; all three configuration/calibration rollback audits passed. The restored Dolby digital check passed **296,640 frames, 0 dry frames, 0 drops**. These are Windows/digital results; no new four-speaker acoustic MiSound result.
- ✅ **Original-code findings:** both current Windows manager implementations return a cached list from `FindAll`; rereading the same manager after Start cannot refresh it. Empty `S_OK` can also hide a failed initial sizing request. In the installed firmware, the original MiSound CAPI requires **196 bytes raw / 216 bytes with this AMDB wrapper**, plus a **10 KiB module stack** and separate allocations/resources. The resident loader's completion and handle-release paths are now traced. This is static evidence, not DSP execution.
- ⏳ **Next implementation gate:** qualify a supported binding to the resident AudioPD/AMDB and resource ABI, or an OEM MiSound load/control provider; retain checked Windows D0, mapping and TX/RX/close/SSR lifetimes. Native backend remains disabled. Main kernel baseline **448**, native checkpoint **449**; no new main-driver build from the offline analysis.
- ❌ **Original MiSound still unconfirmed:** module instances, resource loads, genuine MiSound DSP ACK, DSP-processed PCM, MiSound playback and four-speaker MiSound are all **0**. Existing Dolby, factory calibration and amplifier protection are preserved. Public releases: **0**.

[Process, measurements and next steps](../results/misound-progress-2026-12-25.md) · [Structured report](../results/misound-progress-2026-12-25.json)

</details>

<details>
<summary>2026-12-08 — Original APR QDI copy and raw wire route</summary>

## Latest result · 8 December 2026 · Original APR wire route qualified; Windows client ownership remains blocked

- ✅ **New original-code result (449):** identified the real ADSP-side `qc_apr` bridge and followed its complete packet copy into the GLINK route. The readiness reply keeps its **36-byte packet / 32-byte header** on that path. The shorter OEM callback view is produced later by Windows copying. This is source evidence; no new live DSP reply was obtained.
- ✅ **Concrete private code retained (448):** separate bounded decoding for raw and OEM compact reply views, with request/address/token checks and owned state copying. **20 EWDK ARM64 kernel objects and 101 new HOST checks passed**, including guard-page boundaries. No unchanged build or test repeated in449. Sources and builds remain private.
- ⏳ **Exact remaining blocker:** a supported independent Windows client must hold actual D0 and guarantee TX/RX/close/SSR callback retirement. QCADCM's control queue is not power managed; the ADSP-internal QDI bridge is not a Windows ownership API. The read-only query remains unsent and the native backend disabled.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine MiSound DSP ACK / DSP-processed PCM / MiSound playback. Module instances and four-speaker MiSound also0. Earlier Windows Offload acceptance of2,880 PCM frames remains Windows-only evidence. No new tablet audio test or changes to Dolby, calibration or amplifier protection. Public releases:0.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-misound-topology-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — OEM response copy and bounded private decoder</summary>

## Latest result · 8 December 2026 · OEM response copy explained and private ARM64 parser built

- ✅ **Concrete private driver change (448):** the original OEM callback copies a shorter payload view while retaining the original packet length. Added a separate bounded decoder that distinguishes accessible storage from reported length and copies only the correlated raw state. **20 EWDK ARM64 kernel objects built; 101 new HOST checks passed**, including inaccessible-page boundaries. Source and build remain private.
- ✅ **Power blocker narrowed:** the installed QCADCM control queue is explicitly **not power managed**. Sending an IOCTL there does not provide a client D0 reference. Official WDF rules also prohibit obtaining a framework handle from another driver's device object.
- ⏳ **Where we are:** earlier managed Windows Offload tests accepted **2,880 PCM frames** and captured matching OEM/ADSP response headers. Full successful DSP status and original MiSound execution remain unconfirmed. The new decoder has not received a live OEM callback; the independent native backend remains disabled pending power/admission and full callback retirement.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine MiSound DSP ACK / DSP-processed PCM / MiSound playback. Module instances and four-speaker MiSound also 0. No new tablet audio test, driver installation or resource mutation in448; Dolby, factory calibration and amplifier protection were not changed. Public releases: 0.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-misound-topology-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Actual Windows GLINK owner and startup power scope</summary>

## Latest result · 8 December 2026 · Actual Windows GLINK owner verified; independent MiSound exchange still blocked

- ✅ **New tablet evidence (447):** the actual transport owner is the **Qualcomm Shared Memory Port Device / QCOM058D**, served by running **qcGLINK**. Its standard Windows power data reports **most recent state D0**. This is a read-only owner/state snapshot, not a D0 reference held by our client or an ADSP ACK.
- ✅ **New code finding:** the provider has a real conditional startup `WdfDeviceStopIdle` call on its own device. Its return is not checked at that call site, and no client-owned power grant is returned. This is distinct from the previously confirmed no-op QoS delegates.
- ✅ **Private code baseline 446 retained:** bounded copying of the original internal 36-byte readiness event; **20 EWDK ARM64 kernel objects and 177 new HOST checks passed**. No unchanged build/audio test was repeated in 447. Internal framing does not qualify the final Windows wire view.
- ⏳ **Exact blocker:** a supported client power reference and complete TX/RX/local-close/SSR retirement contract for this actual provider, plus its native packet view. The prepared 20-byte query remains unsent; native backend disabled.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine MiSound DSP ACK / DSP PCM / MiSound playback. Module instances and four-speaker MiSound also 0. No DSP/audio request or new playback test. Existing Dolby, calibration and amplifier protection preserved; source/builds private; public releases 0.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-misound-topology-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Original internal reply layout and bounded private decoder</summary>

## Latest result · 8 December 2026 · Original internal core reply decoded; native ADSP exchange remains blocked

- ✅ **New original-firmware evidence (445):** the readiness reply is internally a **36-byte APR event with a 32-byte header and 4-byte state**. It preserves the request token and client address. This is a decoded internal layout; its final Windows GLINK wire view is not yet qualified.
- ✅ **Private main-driver change (446):** added bounded request/reply correlation and an owned copy of the raw state from the correct payload offset. It rejects wrong addresses, token, opcode, lengths, output aliases and the unqualified short view. **20 EWDK ARM64 kernel objects built; 177 new HOST checks passed.** Parsing a fixture does not create an ACK or readiness grant.
- ⏳ **Current blocker:** an independently owned Windows SMEM/lpass client must qualify power, final packet view and full TX/RX/cancel/SSR retirement before native binding. Actual QoS delegates are no-ops; shared OEM events cannot supply that contract. The 20-byte read-only request remains prepared and unsent.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine MiSound DSP ACK / DSP-processed PCM / MiSound playback. Module instances and four-speaker MiSound playback also 0. No new tablet exchange or playback test; native backend disabled. Existing Dolby, factory resources and amplifier protection unchanged. Source/builds private; public releases 0.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-misound-topology-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Original core readiness packet and actual SMEM limitation</summary>

## Latest result · 8 December 2026 · Original 20-byte ADSP readiness request implemented; hardware exchange still blocked

- ✅ **Private main-driver change (443):** implemented the original Windows **20-byte core readiness request**, without a payload or DMA mapping, for a caller-owned source/token. The previously found separate `apr_apps2` firmware route remains the candidate. **EWDK ARM64: 20 kernel objects built; 80 new HOST packet/bounds checks passed.** No response or DSP ACK was simulated.
- ✅ **Concrete blocker identified (442):** the actual SMEM/lpass QoS delegates are empty operations; successful QoS does not hold D0. The original Windows readiness handler uses shared OEM events, which cannot qualify our client's correlated response or callback retirement.
- ⏳ **Next:** qualify an independent transport owner's power and full TX/RX/cancel/SSR lifetime, and verify the independent core reply header/token. Then send this minimal read-only request before topology/resource loading or PCM. Firmware routing and packet compilation alone do not establish Windows admission.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine MiSound DSP ACK / DSP-processed PCM frames / MiSound playback. Module instances and four-speaker MiSound playback also 0. **No new tablet exchange, playback test or installation in 439–443.** Native backend disabled; existing Dolby and factory calibration unchanged. Source/builds private; public releases 0.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-misound-topology-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Independent APR route and private source preparation</summary>

## Latest result · 8 December 2026 · Independent APR route found; no original MiSound hardware execution yet

- ✅ **New firmware evidence (439):** the original ADSP firmware contains a separate `apr_apps2` reply route. This gives a concrete candidate for an independent client without borrowing the working OEM audio channel. Firmware routing does not prove Windows channel admission or an allocated client identity.
- ✅ **Private main-driver change (441):** added preparation of the original in-band topology packet for the alternate reply domain; existing OEM packet bytes are preserved. A full **EWDK ARM64 build (20 kernel objects)** and **49 new HOST packet assertions** passed. No native sender was enabled and no packet was sent to ADSP.
- ⏳ **Current blocker:** the real Windows transport owner must provide a client power hold and complete TX/RX/cancel/SSR callback retirement. Investigation (440) found transport delegates but has not qualified this contract. The next hardware step is a verified no-DMA core readiness query, before topology/resource changes or PCM.
- ❌ **Original MiSound remains 0 / 0 / 0 / 0** — resource loads / genuine MiSound DSP ACK / DSP-processed PCM frames / MiSound playback. Module instances and four-speaker MiSound playback also remain 0. **No new tablet playback test or installation occurred in 439–441.** Existing Dolby and factory calibration were not changed. Sources/builds remain private; public releases 0.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-misound-topology-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — MiSound topology payload and actual HOST catalog</summary>

## Latest result · 8 December 2026 · MiSound topology payload implemented; ADSP loading remains blocked

- ✅ **New tablet findings retained (435–436):** the actual Windows profile selects a stock topology. Its loaded HOST ACDB catalog contains **49 topologies /3300 bytes**, without the original MiSound topology or its module records. Both read-only helpers completed and retired; FX/catalog and audio service state were preserved. This was not a DSP registration query.
- ✅ **Private main-driver code changed (437):** implemented an **80-byte in-band registration packet** containing the exact original factory topology. It carries no DMA address or mapping handle. A full EWDK ARM64 kernel build (**20 objects**) and new file/packet checks passed; original factory files were unchanged. These are HOST results, with no hardware registration attempt.
- ⏳ **Next dependency:** a supported Windows AVCS/core client with real D0, request ownership, complete correlated DSP replies and safe callback/cancel/SSR retirement. The original Android header permits in-band registration; its execution through the Windows provider is unconfirmed. An internal OEM sender is not an independent client contract.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine successful MiSound DSP ACK / DSP-processed PCM / MiSound playback. Original module instances and four-speaker MiSound remain0. No new437 tablet audio or acoustic test; native backend disabled. Source/builds remain private; public releases0.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-misound-topology-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Latest result · 8 December 2026 · Actual speaker pull path identified; ADSP execution still unconfirmed · retained displayed version</summary>

## Latest result · 8 December 2026 · Actual speaker pull path identified; ADSP execution still unconfirmed

- ✅ **New practical result on Nabu:** the updated ARM64 inspector reads the device parameter key of the verified QCAUD owner. DEFAULT uses **LowLatencyPullMode**, RAW uses **UltraLowLatencyWithDevicePPPullMode**; both profiles match **48 kHz, two channels, 16 significant/word bits and L/R**. The new inventory passed in63ms; no stream or buffer was created.
- ✅ **Private implementation/build:** two tool files changed locally; one EWDK ARM64 build and18 new parser/profile checks passed. OEM file analysis correlates those installed profiles with the same speaker stream class and its retained PortCls memory owner. Its buffer descriptor setup/clear are local MDL operations; **they are not ASM OPEN/CLOSE or DSP ACK**. Kernel406 and observer DLL412 were not rebuilt.
- ⏳ **Current blocker:** prove physical D0, the actual provider mapping/completion contract, genuine ASM results and callback/DMA retirement through the now-located stream handoff. Actual buffer GET and state SET remain blocked, native backend disabled. FX/catalog and Dolby service state/configuration matched; Dolby was already stopped before this inspection. Active Dolby, acoustic playback, rotation and calibration regression were not tested.
- ✅ **Further file qualification423:** located the actual ACQUIRE worker and first provider handoff of both PCM and position descriptors. The outer STOP/CLOSE path can discard an internal close error. Therefore a successful KS STOP is **not an independent DMA/callback retirement fence**. This finding is file analysis only; no new state transition, device command, build or hardware test was performed423.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original module instances and four-speaker MiSound also remain0. Source, builds, firmware, raw analysis and factory resources stay private; releases0.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-speaker-pull-owner-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — OEM Offload graph and original MiSound control dependency</summary>

## Latest result · 8 December 2026 · OEM Offload graph identified; original MiSound control still missing

- ✅ **Real transport progress retained:** three ARM64 UWP probes previously submitted one silent 960-frame 48kHz stereo PCM16 packet each. Windows accepted 2880 frames, and the OEM traces contained token-matched ASM map, WRITE_DONE and ADM OPEN reply headers. These remain header observations; complete successful DSP replies and DSP-processed frames are unconfirmed.
- ✅ **New code and ARM64 build:** added a source-qualified OEM graph decoder to the private offline trace reader. The EWDK ARM64 build passed; it decoded the retained hardware trace and preserved the complete raw export byte for byte. No unchanged audio test or new PCM launch was run.
- ✅ **Concrete graph finding:** all three retained captures show the same owner-selected topology, different from the original factory MiSound route. The decoded zero is an OEM HOST helper result, not a DSP status. The trace does not enumerate the topology's modules, so this difference alone does not prove MiSound module absence.
- ⏳ **Current dependency:** a supported owner-side way to select the original MiSound topology and load its modules/resources in the existing graph. The documented PCM client does not grant that control. Prior device-module manager and WPP startup-gate evidence was reused; repeating those queries or increasing ordinary trace verbosity would not resolve the dependency.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / successful genuine MiSound DSP ACK / DSP-processed MiSound PCM / MiSound playback. Original module instances and four-speaker MiSound remain0. Main kernel406/observer412 unchanged; custom native backend disabled; no new tablet audio or acoustic test. Sources, builds and raw traces remain private; releases0.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-offload-graph-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — UWP Offload PCM and OEM ADSP response headers</summary>

## Latest result · 8 December 2026 · Real UWP Offload PCM and source-correlated ADSP response headers

- ✅ **Practical Nabu result:** three changed ARM64 UWP probes each submitted one silent **48kHz stereo PCM16 packet,960 frames** through the supported Windows/OEM Offload client. **2,880 new Offload frames were accepted by Windows.** Latest Initialize/GetBuffer/ReleaseBuffer/Start/Stop all succeeded; the managed buffer contained960 frames, source clock reached the20ms packet duration, and the client exited normally. These are Windows client observations, not physical DMA geometry or DSP-processed frame counts.
- ✅ **Real OEM exchange observed:** three lossless WPP captures contain **three token-matched ASM map response headers, three WRITE_DONE headers and three OEM ADM OPEN response headers**. Their field layouts and real OEM ADSP ingress path were verified against the matching driver bytes. Header correlation is not a complete successful DSP ACK: reply payload status, buffer identity and original MiSound attribution remain unconfirmed.
- ✅ **Protection metadata:** read-only GetAudioEffects returned the standard **SPEAKER_PROTECTION effect enabled** in the initialized Offload client. No effect setter or amplifier adjustment was used. FX/catalog trees matched before/after all tests. This metadata does not independently validate factory calibration, acoustics or four-speaker MiSound output.
- ✅ **Actual code and build:** two private project tool sources changed; three EWDK ARM64 UWP builds passed. Early Padding0 was rejected as a duration witness; the current probe waits for the source clock and distinguishes an uninformative device-position counter from client lifetime. The earlier retained test window was closed normally after successful Stop; no native process was forced to exit. No unchanged HOST audio suite was replayed.
- ⏳ **Next:** capture and qualify complete DSP reply status/buffer identity, then establish the supported original MiSound module/resource entry in the live OEM graph. The public managed client leaves native DMA ownership with Windows/OEM. It does not qualify our custom WaveRT D0/MDL/DMA/SSR backend, which remains disabled.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resources loaded / successful genuine MiSound DSP ACK / DSP-processed MiSound PCM / MiSound playback. Original module instances and four-speaker MiSound also remain0. Main kernel406/observer412 unchanged; releases0; sources, builds and raw traces stay private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-offload-pcm-exchange-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Offload mapping ownership and retirement boundary</summary>

## Latest result · 8 December 2026 · Offload reaches ASM memory binding; safe ownership is still unresolved

- ✅ **Concrete route established:** the admitted OEM Offload stream uses the existing QCADCM/ASM shared-memory mapping path. Its expected map response and returned memory handle are identified in the matching OEM files. This is verified file analysis; no request or DSP response was obtained on hardware.
- ✅ **Retirement blocker narrowed:** the actual Offload CLOSE drops internal provider errors. Its final cleanup frees notification-list nodes under a spinlock; that function supplies no independent callback/DMA retirement wait. It cannot qualify buffer reclamation. The finding does not prove a runtime crash or rule out external serialization.
- ✅ **New alternative checked:** reviewed 10 newer [QcomAudio commits](https://github.com/SharkyWoA/QcomAudio/compare/da417b121c3d581faacd46078cc011949765397b...7057c8fbf509ecee7ebf5c68aa9eae362eea5c66) and verified two exact source blobs locally. The updated SM8550/AudioReach path still uses manual SMMU identity bypass and ignores selected shutdown failures/timeouts. It supplies no supported Nabu D0/MDL ownership grant and was not integrated or executed.
- ⏳ **Next dependency:** a supported owner-side D0/PMDL contract that retains partial-failure mappings and independently confirms ASM CLOSE plus callback/DMA retirement. The previously measured **48kHz stereo PCM16, 5ms–2s Offload limits** remain valid; they were not repeated and do not authorize PCM submission.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original module instances and four-speaker MiSound remain 0. This step changed four local analysis tools, with **no main-driver change, new ARM64 build or hardware/audio test**. Kernel406/observer412 retained; native backend disabled; releases0; code/binaries private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-offload-ownership-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Media offload PCM format and duration limits</summary>

## Latest result · 8 December 2026 · Media Offload accepts stereo PCM16 and a 5ms–2s buffer range

- ✅ **Measured on Nabu:** the new ARM64 UWP probe successfully set Media offload properties, confirmed exact **48kHz / stereo L/R /16 significant and word bits**, and queried event-driven buffer limits of **5ms minimum,2s maximum**. All three Windows API results were success. These are supported format and duration limits, not allocated DMA buffers or processed DSP frames.
- ✅ **Actual code and build:** extended the existing private UWP prototype; two project tool sources and two local runners changed. One changed EWDK ARM64 UWP package build passed. The previous capability query was not replayed. No audio initialization, PCM buffer acquisition, stream start or private OEM command occurred.
- ✅ **Result retained despite a reporting error:** the app saved a successful receipt. Its Python runner misdeclared the void COM cleanup function as returning HRESULT; the declaration was corrected and the existing receipt recovered without relaunching. Current FX/catalog hashes match the last saved428 snapshot; a direct429 before/after snapshot was not retained. Active Dolby/acoustics/LR/rotation/calibration regressions were not retested.
- ⏳ **Concrete next memory blocker:** matching OEM file analysis identifies an offload allocation call into private provider memory binding, followed by a success return that does not propagate the binding result. Complete ownership, allocation-error cleanup, physical D0 and callback/DMA retirement remain unproved. Next: trace that exact provider command and establish its supported owner contract before Initialize or the first silent PCM buffer.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resources loaded / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original module instances and four-speaker MiSound remain0. A Windows activation callback is not DSP ACK. Main kernel406 and observer412 unchanged; native backend disabled; releases0. Sources and binaries remain private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-offload-format-limits-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — UWP offload admitted for Media and Movie</summary>

## Latest result · 8 December 2026 · UWP Offload admitted on Nabu for Media and Movie

- ✅ **New tablet result:** the isolated ARM64 UWP prototype activated the real speaker audio client. `IsOffloadCapable` returned **true for Media and Movie, false for Other**. One genuine Windows activation callback arrived; the app exited naturally in938ms. FX/catalog trees matched before and after.
- ✅ **The previous access barrier is removed:** the earlier desktop query returned false. The supported UWP context now admits offload capability. This proves Windows eligibility; an active ASM/ADM graph, DMA transfer and DSP execution have not yet been demonstrated.
- ✅ **Concrete private work:** added package-reader and effective Temp-access diagnostics; three changed EWDK ARM64 inspector builds passed. The final file/token diagnostic and access probe passed. The existing427 UWP build was used without an unchanged rebuild. Its installed executable matched the qualified build. The local activation runner now checks installed bytes before launch.
- ✅ **Preservation:** ordinary Windows administrative deployment resolved the package-access refusal while system Temp ACL, security policy, trust store and audio endpoint remained unchanged. No driver install, reboot, buffer request, stream start, private OEM call or DSP command occurred. Active Dolby, acoustics, L/R/rotation and calibration were not retested.
- ⏳ **Next concrete step:** qualify Media offload properties and buffer geometry, then the actual OEM offload allocation/retirement path. Matching OEM file analysis shows LowLatencyRender uses a different native class from the previously blocked Host pull buffer. Ownership, physical D0, partial-allocation cleanup and callback retirement must be established before PCM.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original module instances and four-speaker MiSound remain0. The Windows activation callback is not a DSP ACK. Native backend disabled; releases0; source and binaries stay private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-uwp-offload-admission-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — UWP offload prototype and Windows deployment blocker</summary>

## Latest result · 8 December 2026 · ARM64 UWP offload probe built; Windows deployment blocks the hardware check

- ✅ **Concrete code:** four private source files changed. Two EWDK ARM64 inspector builds and one fully validated ARM64 UWP probe package passed. The UWP probe uses the supported audio-client activation callback and asks about offload capabilities; it contains no audio initialization, buffer acquisition, playback or DSP command.
- ✅ **New measurements on Nabu:** the desktop token check reports `backgroundMediaPlayback` present (125ms); documented `AppCapability.CheckAccess` returns Allowed (156ms). FX/catalog trees matched after both measurements. These are Windows permission results, not ADSP evidence.
- ✅ **Useful path correction:** [Microsoft's offload architecture documentation](https://learn.microsoft.com/en-us/windows-hardware/drivers/audio/hardware-offloaded-audio-processing#application-impact) says desktop applications use the Host pin and cannot use hardware offload; UWP applications can opt in through WASAPI. A desktop Allowed capability therefore does not establish offload admission. The earlier Media/Movie/Other offload results remain false; they were not remeasured.
- ⏳ **Current executable blocker:** the isolated UWP package validates and its signature verifies using an already trusted local signer. Windows rejects deployment with **0x80070005 before application startup**, from both local storage locations and through native Windows PowerShell. The UWP query has not run. Next: determine the AppX staging authorization failure without changing security policy, then execute the activation-only probe.
- ⏳ **DSP integration still pending:** the independent physical D0, complete allocation-error cleanup, DMA ownership and callback retirement contract remains unqualified. Main kernel406 and observer DLL412 were not changed or rebuilt. No driver installation, endpoint change, trust-store change or reboot occurred. Active Dolby, acoustics, stereo/rotation and calibration were not retested.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original module instances and four-speaker MiSound remain0. Native backend disabled; releases0. Source, binaries and the test package stay private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-uwp-offload-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Real AudioEngine and unavailable Windows offload</summary>

## Latest result · 8 December 2026 · Hardware-engine flag confirmed; offload resource eligibility unresolved

- ✅ **Measured on Nabu:** the real OEM AudioEngine exposes Host0/Offload1/Loopback2. A new supported property-store read confirms **hardware-engine capability enabled, with no explicit local endpoint veto** (78ms). Nevertheless the earlier Windows offload query returned false for Media/Movie/Other.
- ✅ **Concrete implementation:** extended the existing private inspector with documented offload, AudioEngine-descriptor and endpoint-property reads. Across424/425, two tool source files changed; **four EWDK ARM64 tool builds and29 unique new HOST checks** passed. The latest step adds one build and9 checks. Main kernel406 and observer DLL412 remain unchanged; source and binaries remain private.
- ⏳ **Denial narrowed:** matching Windows file analysis locates AudioSrv's process/resource/category eligibility checks before hardware offload is accepted. The exact rule denying this client remains unconfirmed. A capability failure is not an ADSP rejection or DSP ACK. Next: identify the rejecting resource permission through a supported diagnostic path, then qualify PCM ownership and lifetime.
- ⏳ **Memory safety still blocks the independent buffer:** complete OEM allocation-error cleanup, physical D0, DMA mapping and callback retirement are not proved. No buffer GET, ACQUIRE/RUN, PCM submission, MiSound upload or DSP command was attempted.
- ✅ **Configuration preserved:** complete FX/catalog trees and Dolby service configuration/state matched. Dolby was already stopped; active Dolby, acoustic playback, stereo/rotation and calibration regressions were not measured. No installation, restart or policy change occurred.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resources loaded / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original module instances and four-speaker MiSound remain0; native backend disabled; releases0.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-offload-policy-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Real AudioEngine and unavailable Windows offload</summary>

## Latest result · 8 December 2026 · Real AudioEngine confirmed; Windows offload unavailable

- ✅ **New tablet evidence:** the actual OEM AudioEngine descriptor exposes **Host pin0, Offload pin1 and Loopback pin2**. The documented descriptor query passed in78ms. The installed offload profile includes stereo PCM48kHz/16bit/L/R.
- ❌ **Windows offload currently unavailable:** `IAudioClient2::IsOffloadCapable` returned success with **false** for Media, Movie and Other (109ms). An OEM offload pin is present, but that does not establish an available Windows offload stream or a working DSP graph.
- ✅ **Private implementation and ARM64:** added two documented discovery modes to the existing inspector. Two tool source files changed locally; three changed EWDK ARM64 tool builds and **20 unique new HOST checks** passed. Main kernel406 and observer DLL412 were not changed or rebuilt. No source or binary was published.
- ⏳ **Concrete memory blocker:** matching Microsoft PortCls analysis shows that a failed buffer allocation receives no FreeAudioBuffer callback; complete OEM partial-allocation cleanup is not proven. The STOP-only buffer experiment remains blocked. Next: identify the Windows offload eligibility check that fails despite the real offload pin, then qualify a supported PCM route and its D0/memory/callback lifetime.
- ✅ **Preservation measured:** complete FX/catalog trees and Dolby service configuration/state matched. Dolby was already stopped; active Dolby, acoustics, stereo/rotation and calibration regressions were not measured. No audio stream was initialized, PCM submitted, buffer obtained or state changed.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resources loaded / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original module instances and four-speaker MiSound remain0; native backend disabled; releases0.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-engine-offload-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Speaker pull owner correlated</summary>

## Latest result · 8 December 2026 · Actual speaker pull path identified; ADSP execution still unconfirmed

- ✅ **New practical result on Nabu:** the updated ARM64 inspector reads the device parameter key of the verified QCAUD owner. DEFAULT uses **LowLatencyPullMode**, RAW uses **UltraLowLatencyWithDevicePPPullMode**; both profiles match **48 kHz, two channels, 16 significant/word bits and L/R**. The new inventory passed in63ms; no stream or buffer was created.
- ✅ **Private implementation/build:** two tool files changed locally; one EWDK ARM64 build and18 new parser/profile checks passed. OEM file analysis correlates those installed profiles with the same speaker stream class and its retained PortCls memory owner. Its buffer descriptor setup/clear are local MDL operations; **they are not ASM OPEN/CLOSE or DSP ACK**. Kernel406 and observer DLL412 were not rebuilt.
- ⏳ **Current blocker:** follow the actual stream state transition to the first remote PCM/position-buffer handoff, physical D0, ASM results and callback/DMA retirement. Actual buffer GET and state SET remain blocked, native backend disabled. FX/catalog and Dolby service state/configuration matched; Dolby was already stopped before this inspection. Active Dolby, acoustic playback, rotation and calibration regression were not tested.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original module instances and four-speaker MiSound also remain0. Source, builds, firmware, raw analysis and factory resources stay private; releases0.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-speaker-pull-owner-2026-12-08.json)

- ✅ **Further file qualification423:** located the actual ACQUIRE worker and first provider handoff of both PCM and position descriptors. The outer STOP/CLOSE path can discard an internal close error. Therefore a successful KS STOP is **not an independent DMA/callback retirement fence**. This finding is file analysis only; no new state transition, device command, build or hardware test was performed423.

</details>

<details>
<summary>2026-12-08 — Owned STOP-pin WaveRT support verified</summary>

## Latest result · 8 December 2026 · OEM STOP-pin WaveRT support verified; actual buffers still blocked

- ✅ **Private code/build:** added the real broker-target selection to the existing OEM tool and exact WaveRT BASICSUPPORT to the owned-pin inspector. Three project files changed locally across419/420; four changed ARM64 tool builds passed. **23 new HOST admission checks** passed. Main kernel406 and observer DLL412 were not rebuilt.
- ✅ **Checked on Nabu:** broker selection reaches the previously tested **TopologySpeaker under QCAUD**; its unchanged module query was not repeated. A separate owned STOP pin then advertised GET support for **buffer, buffer with notifications and position register**. The pin opened and closed normally; instance count restored **0 → 1 → 0**. Complete FX-tree and catalog snapshots matched; no PCM, buffer GET or state SET was used.
- ✅ **Scope distinction:** original AudioDG has a separate module-manager path that duplicates its handle. This source result does not prove a supplied live manager, physical D0 or remote DMA/callback retirement. GET advertisement does not admit allocation; the tool still rejects actual WaveRT buffer GET and all DSP/module commands.
- ⏳ **Next blocker / current audio status:** qualify the actual OEM allocator/free callbacks, D0 and remote DMA/SSR retirement before taking one buffer. **NabuDolbyRuntime was already stopped before this metadata probe; its state/configuration were preserved.** No acoustic or active Dolby/stereo/calibration regression check was performed.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original instances and four-speaker MiSound also remain0. Native backend disabled; releases0. Source, builds, raw analysis and factory resources remain private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-owned-wavert-support-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Original Windows module-command route identified</summary>

## Latest result · 8 December 2026 · Original Windows module-command route identified

- ✅ **New interface evidence:** the registered module manager is supplied by Windows.Media.Devices.dll. Matching public Microsoft symbols and the original image confirm the route: module manager → broker → **IKsControl / IOCTL_KS_PROPERTY**. Commands target an existing module's class and instance; this is not a raw APR or PCM/DMA import interface.
- ✅ **Critical success distinction:** Windows constructs a successful ModuleCommandResult after the broker operation succeeds. That status is **not a genuine ADSP ACK** and does not prove MiSound processing. This conclusion comes from original code, without sending a command.
- ✅ **Verification:** **10 original methods / 1,602 instruction words** checked. Three new EWDK ARM64 **HOST file readers** built. No main-driver or observer-DLL source change/build in this step; baselines remain406 and412. Unchanged audio/HOST suites were not replayed.
- ⏳ **Actual missing dependency:** identify the broker's exact OEM target and a supported original module descriptor/command provider there, plus MiSound resource/reply protocol. Installing an observer alone cannot create a DSP MiSound module. The earlier missing-module results remain scoped to their tested targets. No new audio-device, PCM or acoustic test occurred in this step; the preserved tablet discovery result remains417.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original modules and four-speaker MiSound remain **0**. Native backend disabled; releases **0**. Sources, binaries, raw analysis and resources remain private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-module-command-route-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — No registered MEP owner; APO ownership identified</summary>

## Latest result · 8 December 2026 · No registered MEP owner; existing APO ownership identified

- ✅ **Private code and ARM64:** extended the discovery client to read all MEP records, including disabled ones, and present APO device/parent/service/package metadata. Fixed handling of the Windows empty-property type. Two changed ARM64 reader builds and one ARM64 HOST-fixture build passed; **19 checks** of the actual property parser passed. Main kernel406 and observer DLL412 were not rebuilt.
- ✅ **Measured on Nabu:** **2 present APO devices**, **0 enabled MEP interfaces and 0 registered MEP interfaces**. The final reader exited normally in **156 ms**; complete FX-tree and catalog snapshots matched. No audio stream, PCM submission or effect-state write occurred.
- ✅ **Owner limitation identified:** the installed Voice Clarity root component and the Dolby component under QCAUD both declare a null function driver. There is no disabled MEP record available to enable. This identifies the discovery gap; it does not prove a native ADSP command interface.
- ⏳ **Next technical dependency:** qualify Windows chain composition and retain the actual OEM MFX/EFX and Dolby descriptors before adding observer SFX. The examined chain resolver invokes a function object; automatic preservation and a usable original MiSound module/resource command provider are still unproved. The non-applying registration candidate remains inactive. Production audio and acoustic regressions were **not measured**.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original module instances and four-speaker MiSound remain **0**. Native backend disabled; releases **0**. Sources, builds, raw analysis and proprietary resources remain private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-effects-owner-inventory-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Discovery gap measured; registration candidate guarded</summary>

## Latest result · 8 December 2026 · Discovery gap measured; isolated registration candidate guarded

- ✅ **Private code:** added a read-only Windows discovery client and a separate EffectPack registration candidate. The candidate applies to neither render nor capture and does not request default selection. Fixed its INF validator and made it reject unreviewed registry writes, services, DLL paths and install sections.
- ✅ **ARM64 and targeted checks:** one new EWDK ARM64 client build passed; WDK INF/catalog checks passed. The admitted baseline and **26 rejection checks** passed on HOST. No new main-kernel or observer-DLL build; those baselines remain406 and412.
- ✅ **Measured on Nabu:** published Windows queries found **1 Computer root, 1 root APO and 0 enabled MEP interfaces**. The native reader exited normally in **157 ms**. Complete endpoint FX-tree and catalog snapshots were unchanged. This test opened no audio stream and submitted no PCM.
- ⏳ **Next blocker:** determine whether a disabled MEP interface exists and identify its actual device/parent/service/package; then qualify preservation of existing OEM MFX/EFX and Dolby before active AudioDG binding. The prepared registration is not installed and does not provide a MiSound resource command. Acoustic and production processing regressions were **not measured**.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original module instances and four-speaker MiSound also remain0. Native backend disabled; releases0. Only documentation/results are published.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-effects-registration-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Component discovery candidate corrected; MiSound blocked</summary>

## Latest result · 8 December 2026 · Component discovery candidate corrected; original MiSound still blocked

- ✅ **Private implementation:** the OEM tool now reads processing-mode constraints from the exact endpoint and connected OEM metadata device, with owned COM memory released on errors and exceptions. Two changed EWDK ARM64 builds passed. The separate observer INF now declares the inbox UmPass service and the interface used by Windows component discovery; WDK INF and catalog checks passed. The observer DLL itself remains the412 candidate.
- ✅ **New tablet check:** both property-store queries succeeded, but returned **empty values**. This does not prove that AudioSrv's internal mode constraints are absent. The read-only client exited normally; complete FX-tree and catalog snapshots were unchanged. No stream was initialized or PCM submitted in this check.
- ✅ **Integration finding:** global EffectPacks and the driver's default configuration are separate paths. The stale global owner found413 is real, but is **not proved to explain the missing observer in the default graph**. Matching Windows code and an OEM package identify the discovery-interface mechanism; a declaration alone is not a working AudioDG/ADSP connection.
- ⏳ **Next dependency:** qualify the discovery callback/index registration and preservation of the existing OEM/Dolby chains before active graph integration. The candidate interface is not a MiSound resource-loading API. Dolby, stereo, rotation and calibration regressions were **not measured**; protection/effects settings were not changed.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original modules and four-speaker MiSound also remain **0**. Native backend disabled; releases **0**. Sources, binaries and proprietary resources stay private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-effects-discovery-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Real effects query; stale EffectPack owner identified</summary>

## Latest result · 8 December 2026 · Real Windows effects query passed; stale EffectPack owner identified

- ✅ **New code and ARM64:** two private project files changed. A new read-only probe inspects endpoint properties and component ownership; the existing OEM tool now queries the published `IAudioEffectsManager` on its own shared stream. Three new EWDK ARM64 objects built successfully. No new kernel or observer-DLL build; no unchanged HOST suites replayed.
- ✅ **Checked on the tablet:** the effects-manager service and enumeration returned success and one enabled **speaker-protection** effect, identified against the Windows SDK. The stream was initialized and closed normally, without starting playback or submitting PCM. Complete FX-tree and catalog snapshots matched before/after. This is a Windows interface result, not MiSound execution or an acoustic test.
- ✅ **Specific registration blocker found:** the EffectPack index points to a root component that ConfigMgr cannot locate. A different, live QCAUD sibling exists, so a matching catalog declaration alone does not prove that the effective configuration uses it. Settings shows **Device Default Effects**; last-selection metadata is not a current-pack getter.
- ⏳ **Next:** qualify the supported component/index registration and configuration update path, preserving Dolby and speaker protection. Current observer delivery to AudioDG and the original MiSound module/resource command path remain unconfirmed. No effects toggles, endpoint recreation, driver replacement or reboot were used. Dolby/stereo/rotation/calibration regressions were **not measured**.
- ❌ **Original MiSound hardware remains 0 / 0 / 0 / 0:** resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound-path playback. Original module instances and four-speaker MiSound also remain **0**. Native backend disabled; releases **0**. Sources, builds and proprietary resources remain private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-effects-owner-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Reversible Windows stream probes passed; AudioDG observer still unconfirmed</summary>

## Latest result · 8 December 2026 · Reversible Windows stream probes passed; AudioDG observer still unconfirmed

- ✅ **Practical tablet result:** two short silent streams each submitted **960 PCM frames** through the existing Windows/QCAUD path. Both drained and closed successfully. The separate observer registration and temporary FX additions were rolled back; the complete **12-key FX tree**, including three existing effect-settings contexts, matched its original baseline. This confirms **Windows stream submission**, not original MiSound DSP execution or acoustic playback.
- ✅ **Concrete private code/build progress:** seven project files changed. The binding transaction now checks and preserves the complete existing FX tree. A separate observer candidate logs construction, initialization entry/rejection and destruction; a HOST control distinguishes capture failure from missing AudioDG events. New EWDK ARM64 observer and probe builds passed, alongside **28 new HOST checks and 27 regression checks**. Main kernel baseline remains406; no new kernel build.
- ✅ **Trace evidence with clear limits:** the capture recorded the exact candidate's construction and destruction in the HOST control process, with no lost events. During the real Windows streams it recorded **0 observer constructions in AudioDG and 0 manager callbacks**. The HOST control is not a DSP ACK. Runtime AudioDG trust and effective SFX selection remain unconfirmed.
- ⏳ **Next integration dependency:** qualify the active effect configuration source and its supported update path. AudioSrv reads registered effect chains separately from raw endpoint FX writes; repeating the same raw SFX experiment will not establish a working observer. Working Dolby was not replaced. Acoustic, stereo/rotation and calibration regressions were **not measured**.
- ❌ **Original MiSound hardware: 0 / 0 / 0 / 0** — original resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound-path playback. Original module instances and four-speaker MiSound also remain **0**. Native backend disabled; releases **0**. Sources, builds and proprietary resources remain private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-observer-stream-probes-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Tablet catalog activation verified; observer binding corrected</summary>

## Latest result · 8 December 2026 · Tablet catalog activation verified; observer binding corrected

- ✅ **Real tablet result:** the isolated observer was activated through the existing project APO component catalog. Windows catalog registration, class creation, module-client interface and the exact retained DLL identity passed. References retired naturally; the complete catalog and endpoint FX baseline were restored. This is **HOST activation on the tablet**, with no AudioDG manager callback or DSP command.
- ✅ **Concrete private code progress:** four project files now implement the observer's separate component association, atomic three-property SFX binding and guarded inverse, immutable file admission, and a one-stream observation probe. A measured filesystem API incompatibility was corrected. New EWDK ARM64 tools were built; **27 actual registry-transaction fixture checks and 6 binding-admission checks passed**. Main kernel406 and observer DLL408 remain the retained baselines.
- ⏳ **Current integration blocker:** the live probe stopped before catalog/FX changes or PCM submission because an existing Windows audio session is active. It was left running. AudioSrv also caches effect-chain descriptors; a raw FX write does not establish selection of a new observer. Safe selection/refresh and actual AudioDG manager delivery remain unqualified. No reboot or forced process stop was used; production audio regressions were **not measured**.
- ❌ **Original MiSound hardware: 0 / 0 / 0 / 0** — original resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound-path playback. Original module instances and four-speaker MiSound playback also remain **0**. Native backend stays disabled; releases **0**. All sources, binaries, symbols and proprietary resources remain private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-observer-binding-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Windows manager producer identified; existing APO catalog prototype built</summary>

## Latest result · 8 December 2026 · Windows manager producer identified; existing APO catalog prototype built

- ✅ **New matching Windows source evidence:** the installed AudioDG code creates a module manager through its broker and delivers it to APOs through `IAudioDeviceModulesClient`. Ten routine spans were checked against matching public Microsoft symbols and original ARM64 bytes. This identifies the mechanism; no callback to our observer has been observed.
- ✅ **Concrete integration candidate:** a fresh read-only tablet check found an existing project-owned APO component under QCAUD. Its catalog contains the working Dolby class and lacks the isolated observer registration. A prototype now targets only the observer's separate registration in this existing catalog, with atomic creation/cancellation and guarded removal. It creates no new PnP child.
- ✅ **Code/build/tests:** six project files changed privately. New EWDK ARM64 catalog inspection, fixed registration and catalog-client tools were built, alongside symbol/fixture tools. **59 new HOST checks passed**, including **20 parser checks** and **23 tests of actual Windows registry transactions in isolated HKCU fixtures**. Invalid/stale targets are rejected. No new kernel or observer DLL build; main406 and observer408 are preserved.
- ⏳ **Remaining integration step:** class resolution in the existing catalog is still untested. Actual AudioDG delivery, runtime trust/refresh and the original MiSound command/resource protocol remain unconfirmed. The working catalog and endpoint FX were not changed; this is a prepared candidate. Production audio regressions were **not measured**.
- ❌ **MiSound hardware: 0 / 0 / 0 / 0** — original resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound-path playback. Original runtime module instances and four-speaker MiSound playback also remain **0**. Sources, binaries, symbols and proprietary resources remain private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-existing-apo-catalog-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Private ARM64 manager-session prototype tested; live ADSP path unconfirmed</summary>

## Latest result · 8 December 2026 · Private ARM64 manager-session prototype tested; live ADSP path unconfirmed

- ✅ **Code implemented privately:** the isolated observer now retains the supplied audio-module manager through a Windows agile reference. A generation change cancels stale reads; COM references are released outside the state lock. The existing PCM processing body is byte-identical to its prior source. Five project files changed locally; this public commit contains documentation only.
- ✅ **New verification:** observer EWDK ARM64 build passed in **10.812 s**. **56 new HOST checks** passed for manager/module lifetime, cross-apartment reads, replacement, cancellation, errors and the actual candidate DLL callback. **35 new HOST checks** passed for endpoint-generation validation and guarded rollback. These use fixture managers and do not prove AudioDG delivery or DSP execution.
- ✅ **Current endpoint metadata:** a fresh read-only check confirmed the existing render endpoint remains a direct QCAUD child and its FX payload matches the saved baseline. No live audio graph change was performed. Production audio regressions were **not measured** in this step.
- ⏳ **Selected path / blocker:** prioritize the existing AudioDG graph. Real system manager delivery, a stable component association/refresh, and the original MiSound module-command/resource-load protocol remain unconfirmed. The independent kernel path still lacks a qualified D0/SSR, DMA/import and remote callback-retirement contract; native backend remains disabled. Main kernel baseline stays **Cycle406**; no new kernel build was needed.
- ❌ **MiSound hardware: 0 / 0 / 0 / 0** — original resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound-path playback. Original module instances and four-speaker MiSound playback also remain **0**. Sources, builds and proprietary resources remain private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-manager-session-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — OEM teardown scope established; native PCM grant still missing</summary>

## Latest result · 8 December 2026 · OEM teardown scope established; native PCM grant still missing

- ✅ **New original-source findings:** the miniport's HOST destruction and per-device PnP removal path are now identified. Native remove locks, notification removal and WDF work-item flush protect different scopes. The examined work item enters shared loader setup; its completion is not a correlated DSP PCM/ACK event.
- ✅ **Unsafe candidate excluded:** the two examined special controls perform shared setup/cleanup. They provide no independent D0 hold/release contract and were not invoked. Primary Microsoft documentation confirms that modern PoRequestPowerIrp accepts either PDO or FDO; an unnecessary PDO-only change was rejected.
- ⏳ **Code/build:** new local read-only analysers and evidence were saved. **No main-driver source change or new ARM64 build in this step.** The retained main baseline remains **Cycle406: 20 EWDK ARM64 objects, 12.69 s**, with the previous ABI/IRQL fixes. Unchanged audio tests were not repeated.
- ⏳ **Exact missing dependency:** an independently owned native frontend and physical D0/SSR, PCM/MDL or qualified OEM copy, IOMMU/coherency, and remote DMA plus APR/ASM callback retirement. The internal OEM shutdown machinery does not grant those resources to our driver. Native backend remains disabled.
- ❌ **MiSound hardware: 0 / 0 / 0 / 0** — original resource loads / genuine ADSP ACK / DSP-processed PCM frames / MiSound-path playback. No new tablet audio test, installation, endpoint recreation or audio/calibration/protection change. Sources/builds/raw disassembly remain private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-oem-teardown-scope-2026-12-08.json)

</details>

<details>
<summary>2026-12-07 — OEM ownership checked; main interface safety corrected</summary>

## Latest result · 7 December 2026 · OEM ownership checked; main interface safety corrected

- ✅ **Private main-driver changes:** all five OEM command slots now retain their raw 32-bit result domain. Table acquisition rejects elevated IRQL before exposing pageable methods; native slot layout is checked. The public commit contains documentation only.
- ✅ **Fresh EWDK ARM64 build:** **20 kernel objects**, native linking and header/import checks passed in **12.69 s**. **11 ABI assertions** passed; the compiler rejected all **4 incorrect NTSTATUS callback types**. **12 retained original instruction sites** support the added result corrections. These are build/static checks, not DSP tests.
- ✅ **Concrete owner limitation:** configured frontend handles are shared through record counts. Their serialization is a kernel mutex, **not a D0 lease**. The checked internal host factory/configuration/destructor gives no independent DMA or DSP callback-retirement grant. Observed post-OPEN controls belong to the stock volume-control family; they do not load MiSound resources.
- ⏳ **Next prerequisite:** a supported independent frontend plus physical D0/SSR, owned PCM/MDL or qualified OEM copy, IOMMU/coherency and remote DMA/callback/cancel retirement. The native backend remains disabled. Cycle402's original factory PP preparation is retained.
- ❌ **MiSound hardware: 0 / 0 / 0 / 0** — original resource loads / genuine ADSP ACK / DSP-processed PCM frames / MiSound-path playback. No new tablet audio test or unchanged HOST audio suite was run. Existing audio configuration, Dolby, factory calibration and amplifier protection were not changed. Sources/builds remain private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-oem-frontend-ownership-2026-12-07.json)

</details>

<details>
<summary>2026-12-07 — Qualcomm forum read; native Nabu owner still missing</summary>

## Latest result · 7 December 2026 · Qualcomm forum read; native Nabu owner still missing

- ✅ **New accessible evidence:** a bounded, isolated browser reader retrieved **9 public Qualcomm discussions and 3 search pages**. Actual question/reply bodies are available locally. No account session was exported, no forum message was posted and no company was contacted.
- ✅ **Concrete findings:** a verified reply identifies **Hexagon SDK 5.5.0.1 Audio Addons → addons/audio/spf/examples**. A verified TDM reply requires matching **SW / Device Tree / ACDB** on QCS6490; its author reports playback worked afterwards. These are other-platform results. Public Linux source confirms the reserved-DMA warning alone does not abort FastRPC probe.
- ⏳ **The needed control contract remains absent from the reviewed material:** the active CAPIv3/HLOS-control discussion supplies no public API. A separate retail Snapdragon X LPAI reply says no standalone custom-DSP enablement package is publicly supplied for that path. Neither result proves every Windows ADSP interface absent or provides a Nabu D0/DMA grant. Guest MiSound search returned no results.
- ⏳ **Application to this driver:** retain the existing QCAUD AFE/calibration owner and the prepared original MiSound factory PP path. A matching per-client frontend/module interface, physical D0/SSR, owned PCM/MDL or supported OEM copy, and complete remote/callback/cancel retirement must be qualified before native dispatch.
- ⏳ **Code/build status:** **no main-driver source changes or new ARM64 build in this step**. The retained main **Cycle404 / 20 EWDK ARM64 objects** and Cycle402 factory PP preparation remain the baseline. No unchanged HOST audio suite or native PCM test was replayed. No matched owner API was found to implement safely.
- ❌ **MiSound hardware remains 0 / 0 / 0 / 0:** original resource loads / genuine ADSP ACK / DSP-processed PCM frames / MiSound-path playback. No new audio-device or acoustic test; no audio configuration, factory calibration, protection or boot changes. Sources/builds/raw captures remain private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Forum findings](../results/audio-qualcomm-forum-findings-2026-12-07.json)

</details>

<details>
<summary>2026-12-07 — Factory profile prepared; OEM result contract corrected</summary>

## Latest result · 7 December 2026 · Factory profile prepared; OEM result contract corrected

- ✅ **Real private driver changes:** Cycle402 integrated the complete selected original factory PP profile (**17 parameters / 364 bytes**) into a **400-byte in-band ADM request**. Cycle404 corrected the main OEM command-result declaration: its untagged 32-bit result must not be treated as NTSTATUS, successful graph creation or DSP ACK. The public commit contains reports only.
- ✅ **Fresh ARM64 build:** the Cycle404 main driver passed EWDK compilation of **20 kernel objects**, native linking and header/import checks (**16.46 s**). Compile-time width/signedness guards passed; **9 original instruction sites** support the corrected result ABI. Cycle402's **59 codec + 17 main-method HOST checks** remain historical preparation evidence and were not repeated unchanged.
- ✅ **Original-module limitation established:** Cycle403 checked **129 original instruction words**. Some MiSound getters can report success without a loaded core or written output; getter success and reported length are insufficient evidence of resource loading.
- ⏳ **Actual blocking dependency:** a supported independently owned Qualcomm frontend with physical D0/SSR admission, PCM/DMA ownership and remote-reply/callback/cancel retirement is still missing. The existing OEM query interface is not a raw APR sender. Native backend remains disabled; AudioDG stream-manager delivery is also unconfirmed.
- ⏳ **Forum research:** Qualcomm's public sitemap supplied **3,408 question links**, including Elite CAPI v2 and FastRPC DMA topics. Three selected pages returned only the Salesforce application shell, so no answer, owner API or solution was verified. An available X1E AudioReach study uses a different interface generation; the new Fold3 commit contains no audio changes.
- ❌ **MiSound hardware remains 0 / 0 / 0 / 0:** original resource loads / genuine ADSP ACK / DSP-processed PCM frames / MiSound-path playback. No new audio-device test or acoustic confirmation was performed. Audio configuration, factory calibration and amplifier protection were not changed. Sources and builds remain private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-native-owner-contract-2026-12-07.json)

</details>

<details>
<summary>2026-12-07 — QCAUD parent verified; endpoint preservation failed</summary>

## Latest result · 7 December 2026 · QCAUD parent verified; endpoint preservation failed

- ✅ **Actual Nabu ownership identified:** the render endpoint, three audio endpoints in total and the working Dolby component share the same **QCAUD PnP parent**. A new read-only inspector was built with EWDK ARM64 (**1 object**) and passed its native metadata check in **125 ms**. The minimal independent-component INF also passed InfVerif.
- ❌ **Parent-scoped activation is not qualified as safe:** the temporary component's catalog activation, module-client interface, exact DLL identity and reference cleanup passed. However, Windows recreated all three audio endpoint IDs during the test. The temporary component was removed; this mutation path is now **blocked in code**. Finding the parent is not a D0/DMA grant.
- ✅ **Windows render path checked afterwards:** the new Speakers endpoint has status OK and its complete FX payload matches the previous snapshot. The retained, tested OEM copy client accepted **960 silent PCM16 frames**, drained padding and closed successfully; volume was unchanged. This verifies Windows rendering after endpoint recreation, not acoustics or DSP processing.
- ⏳ **Next blocker:** obtain system AudioDG manager delivery while preserving endpoint identity, active streams and the working effects graph. The old endpoint binding plan is stale. Main kernel remains **Cycle392, 17 ARM64 objects**; native backend stays disabled pending OEM D0/DMA/coherency/callback/cancel/SSR and original MiSound resource protocol.
- ❌ **MiSound remains 0 / 0 / 0 / 0:** original resource loads, genuine ADSP ACK, DSP-processed PCM frames and MiSound-path playback. No new acoustic or live Dolby-processing confirmation was obtained from the silent recovery check. Sources/builds remain private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-parent-catalog-preservation-2026-12-07.json)

</details>

<details>
<summary>2026-12-07 — Isolated Windows observer activation passed</summary>

## Latest result · 7 December 2026 · Isolated Windows observer activation passed

- ✅ **New Nabu result:** Windows activated the independent observer from an isolated device catalog. The loaded ARM64 DLL matched the expected hash, its module-client interface was available, and both registered interface IDs matched. All COM references retired before catalog revocation; the worker exited and the temporary device was removed. The audio-effects snapshot was unchanged.
- ✅ **Real local code and build:** a device-catalog inspector was implemented and built with EWDK ARM64 (**1 new object**, **1.50 s**). The native catalog test passed in **15.19 s**. The separate system IO identity reader has **38 targeted HOST checks** from Cycle397; live system delivery remains unverified. No unchanged PCM tests were repeated.
- ⏳ **Where we are:** the isolated Windows activation barrier is cleared. **AudioDG has not activated the observer or delivered a stream manager.** The next dependency is supported association with the actual audio parent and natural AudioDG activation, while preserving the working effects graph. An unrelated software-device catalog gives no D0/DMA permission.
- ⏳ **Custom driver integration:** latest retained main-kernel build is **Cycle392, 17 ARM64 objects**. Its native backend remains disabled until OEM D0, DMA/MDL or copy-submit, coherency and callback/cancel/SSR ownership are qualified. The known legacy effects query changes the OEM event subscription and is excluded from passive probing.
- ❌ **MiSound remains 0 / 0 / 0 / 0:** original resource loads, genuine ADSP ACK, DSP-processed PCM frames and MiSound-path playback. No DSP command, new PCM or acoustic test ran in this check. The earlier **2,880 accepted Windows frames** remain intermediate evidence. Factory calibration, amplifier protection and working Dolby settings were preserved. Sources/builds remain private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-observer-catalog-2026-12-07.json)

</details>

<details>
<summary>2026-12-07 — AudioDG module client integrated locally</summary>

## Latest result · 7 December 2026 · AudioDG module client integrated locally

- ✅ **Real local implementation:** the Dolby APO now exposes the published AudioDG module-client entry and reads descriptors from the system-supplied manager. Queries have fixed bounds and release all COM references and strings before return. No module command or notification is sent; existing Dolby processing is preserved.
- ✅ **ARM64 build and targeted checks:** the actual local APO built with EWDK ARM64 (**5 objects**). **37 HOST checks passed**, covering interface discovery, registration properties, COM identity/aggregation, malformed metadata and reference retirement. These use metadata fixtures and are not DSP evidence.
- ✅ **New Nabu interface result:** QCAUD supplied the standard IKsControl interface. Its connected **TopologySpeaker** filter rejected audio-module descriptor support with **0x80070492**. This scoped result does not exclude stream modules supplied to an APO by AudioDG. The separate ARM64 diagnostic passed 43 HOST checks.
- ⏳ **Hardware dependency:** the new APO has not been installed over the working one; a real AudioDG manager callback is still unobserved. A safe isolated activation and the OEM MiSound command/resource protocol are needed before further dispatch. Custom kernel D0/DMA/MDL ownership remains unqualified; the native backend is disabled.
- ❌ **MiSound remains 0 / 0 / 0 / 0:** original resource loads, genuine DSP ACK, DSP-processed PCM and MiSound playback. The previously accepted **2,880 Windows frames** remain intermediate evidence. Main kernel unchanged; last build **Cycle319, 17 objects**. No new acoustic confirmation or calibration/protection/live Dolby change. Sources/builds remain private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-apo-module-client-2026-12-07.json)

</details>

<details>
<summary>2026-12-06 — OEM AudioTest client and missing target</summary>

## Latest result · 6 December 2026 · OEM AudioTest client and missing target

- ✅ **New Windows candidate checked:** two ARM64 AudioTestUtilKMDF packages were downloaded and hash-verified. Ten complete functions, **2,290 instruction words**, match both versions. Their interface-query operation was checked against the matching KMDF SDK. [Reference inventory](https://github.com/WOA-Project/Qualcomm-Reference-Drivers/tree/master/8380_CRD)
- ✅ **Present target checked:** a read-only PnP metadata query returned **zero present interfaces** for the exact interface enumerated by this client; its registry class key is absent. None of 580 installed INF files contains the test component. This is a scoped result for this route.
- ⏳ **This route is not enabled:** the packages describe a root WinPE test client; a root hardware ID does not qualify Nabu ownership. No corresponding present provider was obtained, and independent D0, PCM/DMA and callback/SSR retirement remain unproved. A matching supported Nabu owner or owner-side extension is still needed.
- ❌ **No main-driver or DSP progress:** MiSound loads **0**, genuine DSP ACK **0**, DSP PCM frames **0**, MiSound playback **0**. Main code unchanged; last EWDK ARM64 build **Cycle319, 17 objects**. No device handle, test START/STOP, DSP command or audio playback test. Native backend disabled; factory calibration/protection preserved. Sources/builds private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-oem-audiotest-owner-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — QDA copy path and Windows dependency</summary>

## Latest result · 6 December 2026 · QDA copy path and Windows dependency

- ✅ **New source checked:** three files from Qualcomm FastRPC `accel/staging` match their pinned Git blobs; four complete functions were reviewed. The Linux implementation copies input into a GEM buffer allocated on the invocation session and attaches the Audio protection domain using a kernel-owned remote heap. [Primary source](https://github.com/qualcomm/fastrpc/blob/95152673380eb1b162bb08d29cb96e7d07ec56f7/src/fastrpc_ioctl_drm.c)
- ⏳ **Windows integration remains blocked:** this path requires a Linux QDA kernel owner for IOMMU/GEM/DMA and invocation retirement. It does not supply Nabu's supported Windows D0/PCM import API or an original-MiSound RPC service. The shortest conditional route remains the matching Windows OEM owner → ASM/ADM → original speaker/mapping modules and resources.
- ✅ **Original assets retained:** the previous 32,768-byte MiSound frontend/loader comparison and five matching resource files remain file-level evidence. Live resource loading and the complete reachable firmware implementation are unproved. Factory calibration and protection remain unchanged.
- ❌ **No driver or hardware progress:** MiSound loads **0**, genuine DSP ACK **0**, DSP PCM frames **0**, MiSound playback **0**. Main source unchanged; last EWDK ARM64 build **Cycle319, 17 objects**. No new main build, native command or tablet test. Native backend remains disabled. Sources/builds stay private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-qda-copy-path-2026-12-06.json)

</details>

<details>
<summary>2026-12-07 — First OEM Windows PCM copy-submit verified</summary>

## Latest result · 7 December 2026 · First OEM Windows PCM copy-submit verified

- ✅ **Real Nabu test:** the standard Windows render path through QCAUD accepted three silent packets, **2,880 Windows PCM frames** in total (48 kHz, 16-bit, stereo L/R). Padding drained and cleanup succeeded; volume was unchanged. The observed device power snapshot changed to D0 during the stream. This establishes an OEM copy boundary, not an independent physical D0/DMA lease.
- ✅ **Live transport evidence:** a bounded capture exported **467 records, including 179 APR records, with no loss**. There are 35 correlated request/header/Windows-completion pairs. GLINK and packet-log snapshots were also decoded; none supplied the full APR reply needed to qualify a DSP ACK.
- ✅ **Local code and ARM64:** the OEM copy client and read-only module diagnostics were built with EWDK ARM64 (**1 tool object**); **33 HOST checks passed**. The endpoint module query succeeded with **0 modules**; the initialized pin's module service returned **E_NOINTERFACE**. No module commands were sent.
- ⏳ **Next dependency:** obtain a supported OEM control path for original MiSound resources and complete ADSP replies, with D0/DMA/coherency and callback/cancel/SSR ownership. The custom kernel backend remains disabled. Main-driver code is unchanged; its last ARM64 build is **Cycle319, 17 objects**.
- ❌ **MiSound hardware counters remain 0 / 0 / 0 / 0:** original resource loads, genuine DSP ACK, DSP-processed PCM and MiSound-path playback. Accepted Windows frames are not counted as DSP frames. The silent tests provide no acoustic confirmation. Factory calibration/protection and Dolby configuration were not changed; source/builds remain private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-oem-copy-submit-2026-12-07.json)

</details>

<details>
<summary>2026-12-07 — Native IFR replay completed on Nabu</summary>

## Latest result · 7 December 2026 · Native IFR replay completed on Nabu

- ✅ **The native capture barrier was removed:** the required C: reserve was restored through verified compression of bundled runtime files, preserving contents and paths. One IFR replay then completed through standard Windows elevation, with no UAC/group/ACL changes. The observer exited successfully and its owned trace session closed; the saved ETL is **32 KiB**.
- ✅ **ARM64 code and real trace data:** a new offline raw ETW reader was built with EWDK ARM64 (**1 diagnostic object**, Control Flow Guard). It exported all **188 records with no loss**. There are 174 records with message GUIDs present in the pinned QCADCM image, 9 with a GUID present in WppRecorder, and 5 trace metadata records. These are Windows driver logs; they are not proof of DSP processing.
- ⏳ **The next blocker is now concrete:** this snapshot contains **0 APR message-GUID records and 0 full basic-response candidates**. New captured QCADCM status records need source/schema qualification. The supported per-client D0, own DMA/MDL or copy-submit, and callback/remote-DMA/cancel/SSR contract is still missing. Native DSP backend remains disabled.
- ❌ **MiSound hardware counters remain 0 / 0 / 0 / 0:** original resource loads, genuine DSP ACK, DSP-processed PCM frames and playback through MiSound. No PCM/resource/DSP command was sent and no new playback/acoustic test ran. The main driver is unchanged; its last ARM64 build remains **Cycle319, 17 objects**. Factory calibration/protection are preserved; source/builds stay private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](../results/audio-ifr-replay-2026-12-07.json)

</details>

<details>
<summary>2026-12-07 — New WaveRT capture candidate checked</summary>

## Latest result · 7 December 2026 · New WaveRT capture candidate checked

- ✅ **New source evidence:** the [Fold3 WaveRT capture implementation](https://github.com/agcarbajo/Port-Windows-11-Galaxy-Z-Fold3/commit/4914772a6bec56d7cd91a8f3cc9f946a5abab707) was verified against five exact Git blobs, including its compiled session script. It copies PCM from a separate DSP buffer into a 48 kHz / 16-bit / mono WaveRT ring. Its streaming completion queue now publishes the payload under the same lock used by the consumer. The author's SM8350 microphone result has not been reproduced by this Nabu project.
- ⏳ **Concrete integration blocker:** the script creates ASM mappings, while memory reclamation tracks AFE mappings. An ASM unmap failure can pass the local release guard without proving remote DMA retirement. Thread-reference failure and an ignored stop-wait timeout also leave lifetime questions unresolved. No supported Nabu D0/DMA/MDL/copy-submit and callback/cancel/SSR contract has been established.
- ❌ **No new main-driver code, ARM64 build or tablet audio test:** this candidate was not executed, compiled or imported. The last main EWDK ARM64 build remains **Cycle319, 17 objects**; the last diagnostic build is **Cycle373, 1 object**. Native backend remains disabled.
- ❌ **MiSound hardware counters remain 0 / 0 / 0 / 0:** original resource loads, genuine DSP ACK, DSP-processed PCM frames and playback through MiSound. New code evidence has not produced hardware progress. IFR capture is still below its required C: reserve of 1 GiB; available commit headroom passed at this observation. Factory calibration/protection are preserved. Sources and builds stay private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-wavert-candidate-2026-12-07.json)

</details>

<details>
<summary>2026-12-07 — Updated external APR client checked</summary>

## Latest result · 7 December 2026 · Updated external APR candidate checked

- ✅ **New source evidence:** [Fold3 APR changes](https://github.com/agcarbajo/Port-Windows-11-Galaxy-Z-Fold3/compare/6a5beaa032e2fef9c5db3442ae09a9025686157f...9aef493901e9d607c5e09e7a22c94f3d2977542e) were checked against four exact Git blobs. The previous 64-entry journal no longer blocks ASM read completions; its capacity is now 4,096 and READ_DONE dispatch is independent. The author reports DMIC data on SM8350 after a platform-specific power vote. This project has not reproduced that result.
- ⏳ **Nabu ownership remains unqualified:** the candidate still uses physical-address/SID encoding and does not establish our Windows DMA/MDL import or independent D0. Completion publication and retirement of all ASM mappings remain unresolved. Its PMIC/GPIO settings are specific to Fold3 and were not applied to Nabu.
- ❌ **No new main-driver code, ARM64 build or tablet test:** the foreign sender was not executed, compiled or integrated. Last main EWDK ARM64 build **Cycle319, 17 objects**; last diagnostic build **Cycle373, 1 object**. Native backend remains disabled. New Linux Audio PD allocation evidence also supplies no matching Windows owner ABI.
- ❌ **MiSound hardware remains 0 / 0 / 0 / 0:** original resource loads, genuine DSP ACK, DSP PCM frames and MiSound-path playback. IFR capture still requires the 1 GiB C: reserve and actual full-response records; the reserve is below the gate. Owned runtime archives are too small to resolve it, and no files were moved/deleted. Factory calibration/protection retained; sources/builds private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-updated-apr-candidate-2026-12-07.json)

</details>

<details>
<summary>2026-12-07 — Full-response logging prerequisite</summary>

## Latest result · 7 December 2026 · Full-response logging prerequisite

- ✅ **Local code and ARM64 build:** the IFR observer now has a read-only recorder-policy inspection mode. EWDK ARM64 build passed (**1 diagnostic object**, Control Flow Guard). This mode queries Windows registry metadata and creates no trace session or DSP request. Main-driver code is unchanged; its last ARM64 build remains **Cycle319, 17 objects**.
- ✅ **New native configuration evidence:** the installed QCADCM service and Parameters key were accessible; **VerboseOn is absent** (Windows query status **2**). Microsoft documents a [startup default of 0](https://learn.microsoft.com/en-us/windows-hardware/drivers/devtest/using-wpp-recorder). This is configuration evidence; the live recorder flag was not read.
- ⏳ **Full-response capture needs additional proof:** the identified full basic-response log is guarded by recorder verbosity. IFR replay exports retained records and cannot recreate replies that were not recorded. Neither a live verbose setting nor an actual full-response record has been established. The C: reserve is also below the required **1 GiB**. No capture, registry write, service restart or unchanged audio test was performed.
- ❌ **MiSound hardware milestones remain 0 / 0 / 0 / 0:** original resource loads, genuine DSP ACK, DSP PCM frames and MiSound-path playback. The 33 historical zero-status words reported previously remain incomplete ACK evidence. Own PCM still requires a supported OEM D0/DMA/MDL/coherency/callback/cancel/SSR contract. Native backend disabled; calibration/protection retained. Sources/builds private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-recorder-policy-2026-12-07.json)

</details>

<details>
<summary>2026-12-07 — OEM reply payload recovered</summary>

## Latest result · 7 December 2026 · OEM reply payload recovered

- ✅ **New local code and ARM64 build:** an offline ETW reader was implemented and built with EWDK (**1 diagnostic object**, Control Flow Guard). It reads a retained trace file and creates no trace session or DSP request. Main-driver code is unchanged; its last ARM64 build remains **Cycle319, 17 objects**.
- ✅ **New evidence from the retained Nabu OEM trace:** **1,699 keyed reply-word records** were recovered through a separate manifest ETW provider and matched to the saved request/reply witnesses. **33 basic-response records contain status word 0**. There were no trace losses, format rejections or correlation conflicts.
- ⏳ **ACK qualification still incomplete:** these records omit the returned command-echo field and complete reply body. The 33 zero status words are evidence about the historical OEM path; they are **not counted as a verified ACK for our driver or MiSound**. The identified log branch uses ordinary ETW, so IFR replay is not needed to recover these particular records. No new live capture or tablet audio test was performed.
- ❌ **MiSound hardware milestones remain 0 / 0 / 0 / 0:** original resource loads, genuine DSP ACK, DSP PCM frames and MiSound-path playback. The next integration dependency remains a supported per-client OEM contract for D0, our PCM DMA/MDL or copy-submit, coherency, callback/cancel/SSR retirement and ASM/ADM/resource dispatch. Native backend stays disabled; factory calibration/protection is retained. Sources and builds remain private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-oem-reply-payload-2026-12-07.json)

</details>

<details>
<summary>2026-12-07 — Windows IFR diagnostic</summary>

## Latest result · 7 December 2026 · Windows IFR diagnostic

- ✅ **Local code and ARM64 build:** a separate user-mode IFR observer was implemented using Microsoft's [GetIfr method](https://github.com/microsoft/Windows-Driver-Frameworks/blob/b6191d9543441329154da32f7ab9bdd97228dd3c/Tools/GetIfr.ps1). EWDK ARM64 build passed: **1 diagnostic object**, with Control Flow Guard. It creates an isolated, bounded trace and retains its process if its own session cannot be closed.
- ✅ **Native Windows metadata checked:** the correct QCADCM ETW controller was queried on Nabu and returned **status 0**. WPP message GUID and controller GUID are now distinguished. This confirms telemetry metadata access; it grants no D0/DMA ownership and proves no DSP ACK.
- ⏳ **IFR collection blocked by its safety gate:** the capture preflight stopped before creating a trace because C: had less than the required **1 GiB** reserve; the last snapshot showed about **889 MiB**. Capture was not retried with lowered limits. The new string-only decoder also found no usable formatted text in the retained Nabu event arguments. No DSP status was recovered.
- ❌ **Original MiSound hardware unchanged:** resource loads **0**, genuine DSP ACK **0**, DSP PCM frames **0**, MiSound playback **0**. Main-driver code unchanged; last main EWDK build **Cycle319, 17 objects**. No PCM transmission, driver install or new audio test. Native backend disabled; four-CS35L41 factory calibration/protection retained. Sources/builds private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-ifr-diagnostic-2026-12-07.json)

</details>

<details>
<summary>2026-12-07 — APR prototype and memory ownership</summary>

## Latest result · 7 December 2026 · APR prototype and memory ownership

- ✅ **New alternative reviewed:** five files from a Windows APR/ASM capture prototype for Galaxy Z Fold3 match pinned Git blobs. [Source and its reported limits](https://github.com/agcarbajo/Port-Windows-11-Galaxy-Z-Fold3/blob/6a5beaa032e2fef9c5db3442ae09a9025686157f/research/audio.md)
- ✅ **A concrete completion limit found:** the source stops publishing ASM read completions when its 64-record receive journal fills. This software boundary means the reported capture stall does not by itself prove that the DSP stopped replying. This is source analysis of another project, with no Nabu hardware result.
- ⏳ **Own WaveRT → ADSP remains blocked:** the candidate uses a physical buffer address with platform-specific SMMU encoding. It does not establish Nabu's supported independent D0, DMA import, partial-error recovery or remote-DMA/callback/cancel/SSR retirement. GLINK channel closure supplies no independent memory fence. The matching Windows OEM owner contract is still needed.
- ❌ **No main-driver or hardware progress:** MiSound resource loads **0**, genuine DSP ACK **0**, DSP PCM frames **0**, MiSound playback **0**. Main code unchanged; last EWDK ARM64 build **Cycle319, 17 objects**. No new build, DSP command, driver installation or tablet audio test. Native backend disabled; four-CS35L41 factory calibration/protection retained. Source/builds private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-apr-candidate-ownership-2026-12-07.json)

</details>

<details>
<summary>2026-12-06 — OEM AudioTest client and missing target</summary>

## Latest result · 6 December 2026 · OEM AudioTest client and missing target

- ✅ **New Windows candidate checked:** two ARM64 AudioTestUtilKMDF packages were downloaded and hash-verified. Ten complete functions, **2,290 instruction words**, match both versions. Their interface-query operation was checked against the matching KMDF SDK. [Reference inventory](https://github.com/WOA-Project/Qualcomm-Reference-Drivers/tree/master/8380_CRD)
- ✅ **Present target checked:** a read-only PnP metadata query returned **zero present interfaces** for the exact interface enumerated by this client; its registry class key is absent. None of 580 installed INF files contains the test component. This is a scoped result for this route.
- ⏳ **This route is not enabled:** the packages describe a root WinPE test client; a root hardware ID does not qualify Nabu ownership. No corresponding present provider was obtained, and independent D0, PCM/DMA and callback/SSR retirement remain unproved. A matching supported Nabu owner or owner-side extension is still needed.
- ❌ **No main-driver or DSP progress:** MiSound loads **0**, genuine DSP ACK **0**, DSP PCM frames **0**, MiSound playback **0**. Main code unchanged; last EWDK ARM64 build **Cycle319, 17 objects**. No device handle, test START/STOP, DSP command or audio playback test. Native backend disabled; factory calibration/protection preserved. Sources/builds private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-oem-audiotest-owner-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — QDA copy path and Windows dependency</summary>

## Latest result · 6 December 2026 · QDA copy path and Windows dependency

- ✅ **New source checked:** three files from Qualcomm FastRPC `accel/staging` match their pinned Git blobs; four complete functions were reviewed. The Linux implementation copies input into a GEM buffer allocated on the invocation session and attaches the Audio protection domain using a kernel-owned remote heap. [Primary source](https://github.com/qualcomm/fastrpc/blob/95152673380eb1b162bb08d29cb96e7d07ec56f7/src/fastrpc_ioctl_drm.c)
- ⏳ **Windows integration remains blocked:** this path requires a Linux QDA kernel owner for IOMMU/GEM/DMA and invocation retirement. It does not supply Nabu's supported Windows D0/PCM import API or an original-MiSound RPC service. The shortest conditional route remains the matching Windows OEM owner → ASM/ADM → original speaker/mapping modules and resources.
- ✅ **Original assets retained:** the previous 32,768-byte MiSound frontend/loader comparison and five matching resource files remain file-level evidence. Live resource loading and the complete reachable firmware implementation are unproved. Factory calibration and protection remain unchanged.
- ❌ **No driver or hardware progress:** MiSound loads **0**, genuine DSP ACK **0**, DSP PCM frames **0**, MiSound playback **0**. Main source unchanged; last EWDK ARM64 build **Cycle319, 17 objects**. No new main build, native command or tablet test. Native backend remains disabled. Sources/builds stay private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-qda-copy-path-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — MiSound DSP entry and resource evidence</summary>

## Latest evidence · 6 December 2026 · MiSound DSP entry and resources

- ✅ **New file-level comparison:** 32,768 bytes spanning the original speaker frontend, mapping frontend and resource loader match the Android reference exactly in the installed ADSP package. All five original MiSound resource files also match. No firmware or resource was changed.
- ✅ **Roles distinguished:** speaker processing, the four-channel mapping wrapper and headphone processing are separate static CAPI entries. Their DSP addresses are not Windows RPC entry points. Whole firmware code/data segments differ; the checked regions do not prove the complete reachable implementation or runtime loading.
- ⏳ **Selected conditional path:** a supported Windows OEM owner must create the ASM/ADM graph, own PCM/D0/DMA and callback retirement, then instantiate the original speaker/mapping modules and provide the original resources and device-selected profiles. A matching source/API or owner-side extension remains unavailable; this is not an enabled prototype.
- ❌ **No hardware progress:** MiSound resource loads **0**, genuine DSP ACK **0**, DSP PCM frames **0**, MiSound playback **0**. Main source unchanged; last EWDK ARM64 build **Cycle319, 17 objects**. No new main build, HOST audio suite, DSP command or tablet test. Native backend disabled; factory calibration/protection retained. Sources/builds private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-misound-entry-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycles336–339: legacy import and replacement limits</summary>

## Latest status · 6 December 2026 · Cycles336–339

- ✅ **Legacy import question resolved:** the installed buffer-registration paths require an existing allocation record. The FD registration export returns `-1`; the DMA-attribute export returns a constant zero without performing registration. Neither result is DSP completion. Four complete function ranges and two return-only exports were checked against both installed RPC DLLs: **770 raw words**.
- ✅ **Replacement candidates checked:** **15 CAB packages across four reference releases** were downloaded, hash-verified and inspected locally. Their RPC INF models are QCOM0460, QCOM0860 or QCOM0A5C; Nabu requires QCOM0560. The 8180 candidate has different kernel code but unchanged RPC DLL code. These packages do not establish a supported Nabu replacement.
- ⏳ **Exact dependency remains:** a matching SM8150 Windows PCM/D0/DMA owner contract or owner-side QCADCM extension, with recoverable failures and independent callback/SSR retirement. FastRPC also needs a verified original-MiSound DSP entry point. The [Qualcomm support/source route](https://www.qualcomm.com/support) remains the acquisition path; availability is unconfirmed.
- ❌ **No new hardware progress:** MiSound loads **0**, genuine DSP ACK **0**, DSP MiSound PCM frames **0**, MiSound playback **0**. No main-driver source change, new ARM64 build, native device request or tablet playback test. Last main build: **Cycle319, 17 objects**. Native backend stays disabled; factory calibration/protection preserved. Sources/builds remain private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-pcm-import-eligibility-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycles334–335: mapping context and import compatibility</summary>

## Latest status · 6 December 2026 · Cycles334–335

- ✅ **New interface evidence:** the installed FastRPC request dispatch, caller-context callback and file-context initializer were checked against the original ARM64 bytes: four complete unwind ranges plus one leaf range, **2494 raw words**. The separate mapping-file open skips normal session initialization; it does **not** qualify an independent ADSP PCM session.
- ✅ **Specific compatibility gap:** both installed RPC DLLs lack `remote_register_buf_attr2`, used by the [current Qualcomm Windows import example](https://docs.qualcomm.com/bundle/publicresource/topics/80-63442-10/htp_backend.html). Each complete named export table was checked (**37 exports per DLL**). The older similarly named API is not assumed equivalent.
- ⏳ **Required dependency:** a supported, Nabu-compatible Windows memory-owner contract or an extension within QCADCM must provide physical D0, owned PCM import/coherency and safe failure/cancel/SSR retirement. FastRPC additionally needs a verified original-MiSound DSP entry point. [Qualcomm BSP/source access](https://www.qualcomm.com/support) is the acquisition route; exact package availability remains unconfirmed.
- ❌ **Hardware progress: none in these cycles.** MiSound resource loads **0**, genuine DSP ACK **0**, DSP-processed MiSound PCM frames **0**, MiSound-path playback **0**. No main-driver code change or new ARM64 build; the last main build is **Cycle319, 17 objects**. No native device request or new tablet playback test. Native backend remains disabled; sources/builds stay private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-fastrpc-import-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Checkpoint332: owner dependency and acquisition</summary>

## Latest status · 6 December 2026 · Checkpoint332

- ✅ **Concrete dependency identified:** the registered audio DMA owner is ADCM; the own PortCls endpoint is the QCRT child. The matching installed QCADCM build is **1.0.2140.0**. Exact identities of five owner/transport components are retained privately. This is file/retained-device evidence, not a new D0 or DMA grant.
- ⏳ **Selected integration route:** a supported extension or change inside the actual Qualcomm audio owner must provide physical D0, import of our retained PCM MDL, coherency, recoverable partial failures and independent APR/ASM/cancel/SSR retirement. A conditional one-buffer scenario and a build-matched vendor request are prepared locally; no native prototype has been activated.
- ✅ **Acquisition route verified:** current [Qualcomm content-access support](https://www.qualcomm.com/support/contact/forms/general-support) requires Qualcomm ID. [Customer Engineering](https://www.qualcomm.com/support/contact) and product/ChipCode resources are the official channels. Availability and entitlement of the required old BSP/contract are **unconfirmed**; no vendor request has been sent.
- ❌ **MiSound hardware:** resource loads **0**, genuine ACK **0**, DSP PCM **0**, MiSound-path playback **0**. Main code and the last 17-object EWDK ARM64 build remain **Cycle319**. No new main change, build, HOST audio suite or tablet test. Sources/builds stay private; public releases **0**. Goal active and unfinished.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Report](docs/results/audio-owner-dependency-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Checkpoint329: native-provider blocker, continued330</summary>

## Latest status · 6 December 2026 · Checkpoint329

- ❌ **Native integration blocked:** three consecutive goal passes confirmed the same missing owner contract. The checked OEM paths do not qualify independent physical D0, our PCM/DMA ownership, recoverable partial mapping failure and APR/ASM/cancel/SSR retirement. A supported change or contract on the actual Windows Qualcomm owner is required.
- ✅ **What the latest research established:** original OEM power callbacks and SMEM recovery were identified statically. An OEM StopIdle attempt, transport notification or zero return does not prove our native ownership or DSP execution. No hardware failure was triggered.
- ❌ **Original MiSound hardware:** resource loads **0**, genuine ACK **0**, DSP PCM **0**, MiSound-path playback **0**. No hardware progress is claimed.
- ✅ **Local work preserved:** main code and the last 17-object EWDK ARM64 build remain **Cycle319**. No new main change, unchanged HOST audio suite, native driver test or build was run. Source/builds remain private; public releases **0**. The full goal has been **resumed and remains unfinished**. Native integration is still blocked. Continuation330 reused earlier AudioModule, KS-buffer and stock WASAPI evidence; no PCM/DSP experiment was repeated. [Continuation report](docs/results/audio-pcm-interface-review-2026-12-06.json).

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-native-provider-blocker-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle326: SMEM callback review</summary>

## Latest result · 6 December 2026 · Cycle326

- ✅ **SMEM callback path identified:** nine additional OEM functions were reviewed against the installed ARM64 image. The actual interrupt/DPC path was qualified against the WDF SDK; transport close notification alone still does not establish independent APR/ASM callback or DMA-buffer retirement.
- ✅ **Transport formats distinguished:** the reviewed SMEM and SPI close notifications use different packet identifiers. No guessed packet was sent.
- ⏳ **Own WaveRT → DSP remains blocked:** a supported per-client physical D0/DMA owner, recoverable partial mapping failure and independent cancel/SSR retirement are still required. Native backend stays disabled.
- ❌ **Original MiSound hardware:** resource loads **0**, genuine ACK **0**, DSP PCM **0**, MiSound-path playback **0**. Main code and the last 17-object EWDK ARM64 build remain **Cycle319**. No new main code change, build or tablet audio test; no unchanged HOST audio suite repeated. Sources/builds remain private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-smem-callback-review-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle325: shared OEM ownership review</summary>

## Latest result · 6 December 2026 · Cycle325

- ✅ **OEM ownership audit advanced:** four additional original functions and 638 instruction words were checked. The reviewed APR lists belong to a shared owner; their cleanup does not establish an independent client callback or DSP-access fence.
- ✅ **Exact symbol identity checked:** the three exact Microsoft symbol-store paths returned HTTP 404. Matching trace metadata was not obtained from the checked debug repository paths. This does not prove that every other provider or metadata source is absent.
- ⏳ **Native integration remains blocked:** our PCM buffer still needs a supported physical D0/DMA owner, recoverable partial mapping failures and independent APR/ASM/cancel/SSR retirement. The native backend stays disabled.
- ❌ **MiSound DSP hardware:** resource loads **0**, genuine ACK **0**, processed PCM **0**, MiSound-path playback **0**. No hardware progress is claimed. Main code and the last 17-object EWDK ARM64 build remain **Cycle319**; no new main build or unchanged HOST audio suite was run. Sources and builds remain private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-oem-ownership-review-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle319: factory-calibration MDL coverage</summary>

## Latest result · 6 December 2026 · Cycle319

- ✅ **Local main code fixed:** the private factory-calibration buffer now reserves its full MDL page coverage. A 6144-byte capacity maps 8192 bytes; the actual ACDB parameter length stays separate. ADM preparation uses the retained mapping's coverage.
- ✅ **EWDK ARM64 build passed:** 17 main-driver objects. The targeted CPU regression failed before the fix and passed afterward: **4 scenarios, 68 checks**. Fixture payload and zeroed padding were preserved. Sources and builds remain private; this public commit contains documentation only.
- ⏳ **OEM integration:** reviewed the primary KMDF PDO query/power path. Child D0 normally retains the parent, but that reference does not prevent system-sleep transitions. It supplies no automatic DMA interface or APR/ASM callback retirement. Native binding stays blocked.
- ❌ **Original MiSound DSP:** resource loads **0**, genuine ACK **0**, processed PCM **0**, MiSound playback **0**. **Code progress; no hardware progress.** Native backend disabled. Public releases: **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-native-ownership-status-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle317: MDL page-coverage fix</summary>

## Latest result · 6 December 2026 · Cycle317

- ✅ **Local main code fixed:** logical PCM ring size is now separate from MDL page coverage. A 6144-byte ring reserves/maps 8192 bytes; the complete allocation is zeroed. PCM format and logical ring length remain unchanged.
- ✅ **EWDK ARM64 build passed:** 17 main-driver objects. The targeted CPU regression failed before the fix and passed afterward: **8 scenarios, 53 checks**. Sources and builds remain private; this public commit contains documentation only.
- ⏳ **OEM integration:** reviewed the remaining 17 published QCIOMMU wrappers and their helpers. Mapping attributes do not prove physical D0 ownership, and recoverable partial-map failure and independent callback retirement remain unqualified. Native binding stays blocked.
- ❌ **Original MiSound DSP:** resource loads **0**, genuine ACK **0**, processed PCM **0**, MiSound playback **0**. **Code progress; no hardware progress.** Native backend disabled. Public releases: **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-native-ownership-status-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle315: client-buffer OPEN admission fix</summary>

## Latest result · 6 December 2026 · Cycle315

- ✅ **Local main code fixed:** new or retried ASM OPEN now rejects a client buffer already returned by FreeAudioBuffer, quarantined, or detached. Existing hardware ownership remains retained for safe retirement.
- ✅ **EWDK ARM64 build passed:** 17 main-driver objects. The targeted CPU regression failed before the fix and passed afterward: **9 scenarios, 75 checks**. Sources and builds remain private; this public commit contains documentation only.
- ⏳ **OEM integration:** the new QcomAudio HEAD was reviewed. Its SM8550 GPR/AudioReach and direct SMMU path does not provide a compatible SM8150 owner contract. Native binding remains blocked by independent D0/PCM DMA ownership and callback retirement.
- ❌ **Original MiSound DSP:** resource loads **0**, genuine ACK **0**, processed PCM **0**, MiSound playback **0**. **Code progress; no hardware progress.** Native backend disabled. Public releases: **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-native-ownership-status-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle313: direct mapping ownership blocker</summary>

## Latest result · 6 December 2026 · Cycle313

- ✅ **Local main code fixed:** the mapping owner now requests provider power before allocation and retains it through deletion. Uncertain cleanup stays quarantined; a successfully deleted handle is cleared before power release.
- ✅ **EWDK ARM64 build passed:** 17 main-driver objects. The targeted CPU regression failed before the fix and passed afterward: **7 failure scenarios, 40 checks**. Sources and builds remain private; this public commit contains documentation only.
- ⏳ **OEM integration:** 15 additional original functions reviewed. The checked block path subdivides IOVA ranges and does not establish independent ownership of our PCM MDL/DMA or physical D0. The native backend remains disabled.
- ❌ **Original MiSound DSP:** resource loads **0**, genuine ACK **0**, processed PCM **0**, MiSound playback **0**. **Code progress; no hardware progress.** Native integration remains blocked. Public releases: **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-native-ownership-status-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle312: direct mapping ownership blocker</summary>

## Latest result · 6 December 2026 · Cycle312

- ✅ **Direct OEM mapping path reviewed:** verified 31 original functions. A mapping owner is returned before MDL import, but an import error does not prove that all mapping work was undone.
- ❌ **Safe WaveRT → ASM integration remains blocked:** the checked lookup uses shared provider records; independent ownership of our PCM DMA, physical D0 and cancellation/SSR retirement is unconfirmed. The native backend remains disabled.
- ⏳ **Resume prerequisite:** a supported independent Windows Qualcomm client grant. Main source/build remains **Cycle288, 17 ARM64 objects**; latest native diagnostic **Cycle299**. No new ARM64 build, repeated HOST audio suite or tablet audio test.
- ❌ **Original MiSound on DSP:** resource loads **0**, genuine ACK **0**, processed PCM **0**, MiSound playback **0**. **No hardware progress.** Project status: **blocked**, goal unfinished. Public releases: **0**; sources/builds stay local/private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-native-ownership-status-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle311: OEM memory provider identified</summary>

## Latest result · 6 December 2026 · Cycle311

- ✅ **Actual OEM memory provider identified:** the original QCADCM query matches the installed QCIOMMU interface registration: **400 bytes, version 0**. This opens a concrete route to review direct mapping ownership.
- ❌ **Interface references do not qualify ownership:** the checked reference/dereference callbacks do not retain the passed context or establish D0/callback retirement. Discovery is not a native DMA grant or working DSP connection.
- ⏳ **Next blocker:** qualify direct owner creation, our PMDL import and failure/cancel/SSR lifetime. Main code/build remains **Cycle288, 17 ARM64 objects**; latest native diagnostic **Cycle299**. No new build, repeated HOST audio tests or tablet test.
- ❌ **Original MiSound DSP:** resource loads **0**, genuine ACK **0**, processed PCM **0**, MiSound playback **0**. Hardware progress: **none**. Public releases: **0**; sources/builds stay local/private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-native-ownership-status-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle310: OEM receive/reply ownership</summary>

## Latest result · 6 December 2026 · Cycle310

- ✅ **OEM unmap error path verified:** the checked original routine reaches mapping deletion after an APR error or an unsuccessful DSP response. Its completion cannot establish that DSP access has ended.
- ✅ **Cleanup scope clarified:** client cleanup resets records under a mutex; global memory-manager cleanup clears its cached interface even after an error. These paths do not supply an independent WaveRT DMA/callback retirement contract.
- ⏳ **Native integration remains blocked:** own D0/MDL/DMA ownership, partial-failure ownership and cancellation/SSR retirement are unconfirmed. Main code/build stays at **Cycle288, 17 ARM64 objects**; latest native diagnostic **Cycle299**. No new build, repeated HOST audio tests or tablet test.
- ❌ **Original MiSound DSP:** resource loads **0**, genuine ACK **0**, processed PCM **0**, MiSound playback **0**. Hardware progress in this step: **none**. Public releases: **0**; sources/builds remain local/private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-native-ownership-status-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle309: OEM receive/reply ownership</summary>

## Latest result · 6 December 2026 · Cycle309

- ✅ **Original OEM receive/reply path located:** a response event or consumer callback occurs before transport RxDone. Callback removal unlinks/frees its record; the checked chain does not establish that an already dispatched callback has exited.
- ⏳ **Owner investigation resumed:** a shared receive-worker stop was found. It does not qualify an independent WaveRT client’s D0/DMA or cancellation/SSR ownership. Native integration remains blocked by this contract.
- ✅ **Sources and builds preserved locally:** main driver/build remains **Cycle288, 17 ARM64 objects**; latest native diagnostic **Cycle299**. No new main-driver change, ARM64 build or tablet test. Existing captures were reused; no repeated HOST audio tests.
- ❌ **Original MiSound DSP:** resource loads **0**, genuine ACK **0**, processed PCM **0**, MiSound playback **0**. Hardware progress in this step: **none**. Public releases: **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-native-ownership-status-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle308: native ownership blocker and GLINK references</summary>

## Latest result · 6 December 2026 · Cycle308

- ✅ **Actual GLINK channel references verified:** the original retain/release checks channel states and updates its internal refcount. These private helpers are not exposed through the checked provider interface and do not establish physical D0 or a PCM/DMA grant.
- ❌ **Native integration blocked:** the same ownership condition persists across three actual consecutive goal turns. It requires a supported change/contract at the real D0/DMA/callback owner; further caller guards or HOST tests cannot supply it.
- ✅ **Local sources and builds preserved:** main code/build remains **Cycle288, 17 ARM64 objects**; latest native diagnostic **Cycle299**. No new main-driver change, ARM64 build or tablet test.
- ❌ **Original MiSound DSP:** resource loads **0**, genuine ACK **0**, processed PCM **0**, MiSound playback **0**. The full goal is unachieved; public releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-native-ownership-status-2026-12-06.json)

</details>

<details>
<summary>2026-12-05 — Cycle273–286: Native ownership and PCM contract</summary>

- ✅ **Main driver improved:** D0 completion witnesses, client/MDL ownership, STOP/REMOVE retention, owned ADM matrix and factory calibration requests were added. The latest change requires a **16-byte DSP position buffer**, separates **24 significant bits from a 32-bit PCM word**, and checks mapped OPEN against the actual WaveRT frame and ring size.
- ✅ **Full EWDK ARM64 build:** all **16 kernel objects** built with `/W4 /WX`, GS and CFG. Focused CPU wire/extent checks passed. These checks verify the changed code; they are not DSP execution.
- ✅ **OEM investigation advanced:** exact original Nabu APR/ASM/ADM sources were found in MiCode. Windows IORT/PnP data and Qualcomm provider code were inspected. PoFx reports, shared handshake events and PIL image/protection queries do not establish our own D0/DMA lease.
- ⏳ **Next:** implement and qualify the actual native D0/DMA/APR provider, then create the active ADM/ASM graph and load original MiSound resources.
- ❌ **MiSound on real DSP remains unconfirmed:** resource loads **0**, genuine DSP ACK **0**, processed DSP PCM **0**, new MiSound speaker playback **0**. The native candidate still refuses unsupported START. Existing tablet audio and factory calibration/protection were retained.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-native-owner-and-pcm-contract-2026-12-05.json)

</details>

<details>
<summary>2026-12-06 — Cycle307: OEM D0, MDL cleanup and PnP lifetime</summary>

## Latest result · 6 December 2026 · Cycle307

- ✅ **OEM lifetime paths examined:** the QACT queue explicitly uses `PowerManaged=False`; entering a request does not prove physical D0. Suspend drains the queue and retires a timer/request, which does not qualify DSP buffer ownership.
- ✅ **Concrete cleanup blocker found:** original MDL cleanup continues after mapping deletion fails; selected callers then clear the record. This is static evidence; no failure was triggered on the tablet.
- ❌ **Own WaveRT → DSP remains unconfirmed:** PnP interface notifications and a global work-item flush do not establish independent APR/ASM/SSR retirement. Next: qualify actual receive/close callbacks and power admission.
- ✅ **Local work preserved:** main code/build remains **Cycle288, 17 ARM64 objects**; latest native diagnostic **Cycle299**. No new main-driver change, ARM64 build or repeated HOST audio test.
- ❌ **Original MiSound DSP:** resource loads **0**, genuine ACK **0**, processed PCM **0**, MiSound playback **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-oem-lifetime-review-2026-12-06.json)

</details>

<details>
<summary>2026-12-05 — Cycle272: Native PortCls owner remove lock</summary>

- ✅ **Main native lifetime / EWDK ARM64:** owner pinning now uses the adapter's actual remove-lock API and reports failure before creating a D0 ticket or taking idle/object references. Retirement retains the FDO until the remove lock is released. **Six new focused HOST cases / 1,651 checks passed**; two changed kernel components built and five unchanged kernel objects reused. The separate matching CLOSE + callback-rundown requirement is retained.
- ⏳ **Actual owner binding:** the native source must share the real adapter's remove path, power callback, idle counter and mapping fences. A cached PortCls D0 request can return zero without a new power IRP, so it cannot prove physical D0 by itself. No kernel candidate was executed on the device.
- ❌ **MiSound DSP resource loads/ACK/processed PCM: 0.** HOST remove-lock/power calls were substituted. No new playback or acoustics; installed audio and factory calibration/protection retained.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Measurements](docs/results/audio-portcls-owner-remove-lock-2026-12-05.json)

</details>

<details>
<summary>2026-12-06 — Cycle305: alternate OEM provider and command ownership</summary>

## Latest result · 6 December 2026 · Cycle305

- ✅ **Five additional OEM commands classified:** they control gain/mute and stream events. A separately checked query returns DSP path delay; these operations do not establish a PCM/DMA ownership grant.
- ✅ **Different older 8150 provider examined:** its partial mapping failure still hides the created owner from the caller. It cannot safely resolve the native-buffer blocker; no failure was triggered on the tablet.
- ❌ **Own WaveRT → DSP connection remains blocked:** no qualified per-client D0/DMA and callback-retirement contract. Next: examine QACT request-buffer ownership and cleanup.
- ✅ **Local work preserved:** main code/build remains **Cycle288, 17 ARM64 objects**; latest native diagnostic **Cycle299**. This investigation added no main-driver change, new ARM64 build or repeated HOST audio test.
- ❌ **Original MiSound DSP:** resource loads **0**, genuine DSP ACK **0**, DSP-processed PCM **0**, actual MiSound playback **0**. No native mapping or DSP command was executed.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-oem-provider-review-2026-12-06.json)

</details>

<details>
<summary>2026-12-05 — Cycle271: Matched ASM CLOSE and callback rundown</summary>

- ✅ **Main mapping retirement / EWDK ARM64:** a zero drain return can no longer release exposed position/PCM buffers. The main driver now requires a separate matching ASM CLOSE response for the same OPEN and a separate provider callback rundown. Pending rundown keeps the confirmed CLOSE without resending it. **19 new focused HOST cases / 368 checks passed**; seven kernel objects and the 13-object support library built, with 12 unchanged main objects reused.
- ⏳ **Native binding:** the original close chain discards the actual ASM CLOSE status and continues cleanup. Those wrapper returns are not DSP fences. Actual PortCls owner, native listener, power and mapping/abort integration still require qualification.
- ❌ **MiSound DSP resource loads/ACK/processed PCM: 0.** HOST packets are synthetic. No new playback or acoustics; installed audio and factory calibration/protection retained.

[Measurements](docs/results/audio-asm-close-rundown-2026-12-05.json)

</details>

<details>
<summary>2026-12-06 — Cycle304: OEM allocation rollback and native owner blocker</summary>

## Latest result · 6 December 2026 · Cycle304

- ✅ **Specific OEM blocker identified:** an inspected region-allocation error path reserves in one address space but rolls back through another before deleting the allocation record. This is static evidence; no failure was triggered on the tablet.
- ❌ **Native DSP integration blocked:** the checked descriptor, notifier and address-query methods do not provide an owned PCM/DMA grant or independently prove callback retirement. A supported owner-side D0/mapping/rundown contract or compatible provider implementation is required.
- ✅ **Local code/build preserved:** main code remains at **Cycle288, 17 ARM64 objects**; the latest native diagnostic build remains **Cycle299**. No main source change, new ARM64 build or repeated HOST audio test is claimed.
- ❌ **Original MiSound DSP:** resource loads **0**, genuine DSP ACK **0**, DSP-processed PCM **0**, actual MiSound playback **0**. No native allocator, DMA map, DSP command or playback test was run.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-native-owner-blocker-2026-12-06.json)

</details>

<details>
<summary>2026-12-05 — Cycle269: PortCls D0 and both mapped OPEN buffers</summary>

- ✅ **Main kernel integration / EWDK ARM64:** added checked PortCls idle votes, a finite D0 caller wait with retained worker lifetime, and both position/PCM mapping reservations before allocation. Mapped OPEN uses the owned addresses and preserves the logical ring size. Pending retirement remains retryable; exposed buffers wait for actual provider drain. Six kernel-library objects built; **26 focused HOST cases / 827 checks passed**, including late cancelled OPEN replies and failure quarantine.
- ⏳ **Actual OEM binding:** the installed miniport has not been connected to this code. Native power callbacks, shared idle users, source MDL lifetime and real CLOSE/abort drain still require qualification. HOST thread completion is not a hardware D0 grant.
- ❌ **MiSound DSP resource loads/ACK/processed PCM: 0.** No new playback or acoustics. Installed audio and factory protection/calibration retained.

[Measurements](docs/results/audio-portcls-d0-mapped-open-2026-12-05.json)

</details>

<details>
<summary>2026-12-06 — Cycle302: OEM client constructor and DMA ownership</summary>

## Latest result · 6 December 2026 · Cycle302

- ✅ **OEM DMA ownership narrowed:** the original client constructor uses the caller's supplied range and rejects a zero span. It does not grant an independent DMA range. Its allocator cleanup does not establish DSP/APR/SSR retirement.
- ✅ **Local work preserved:** the main driver remains at **Cycle288, 17 ARM64 objects**; the latest native diagnostic build remains **Cycle299**. No unchanged build or HOST audio suite was repeated.
- ⏳ **Next:** qualify a distinct supported OEM buffer grant that returns its owner on partial failure and retains physical D0 and callback lifetime. The native backend remains disabled until this contract is proved.
- ❌ **Original MiSound DSP:** resource loads **0**, genuine DSP ACK **0**, DSP-processed PCM **0**, actual MiSound playback **0**. No allocator, DMA mapping or DSP command was invoked.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-oem-client-ownership-2026-12-06.json)

</details>

<details>
<summary>2026-12-05 — Cycle268: Mapped OPEN replies and native power owner</summary>

- ✅ **Mapped OPEN reply lifetime / EWDK ARM64:** integrated matching OPEN replies into the main support library. Cancel and send-error retain a late successful OPEN for owned CLOSE; vendor status is copied unchanged. The former discarded late reply was reproduced; **12 focused HOST cases / 78 checks passed**. **10 unchanged objects reused; 12-object library built.** Earlier packet/audio tests were retained.
- ⏳ **Actual D0 integration:** identified the OEM PortCls adapter-power callback and its notification path. The installed D0-request API uses an unbounded power-IRP wait, so live invocation remains unqualified. Two mapping reservations and real CLOSE/abort fences still need provider integration.
- ❌ **MiSound DSP resource loads/ACK/processed PCM: 0.** No new playback or acoustics. Valid HOST replies are not genuine DSP ACK; installed audio remains unchanged.

[Measurements](docs/results/audio-mapped-open-reply-lifetime-2026-12-05.json)

</details>

<details>
<summary>2026-12-06 — Cycle301: exact IORT resolver and QCRT identity</summary>

## Latest result · 6 December 2026 · Cycle301

- ✅ **DMA blocker narrowed:** the current tablet IORT was re-read and checksum/hash verified. It contains the parent **ADCM**, but **no exact QCRT entry**. The inspected standard SMMUv2 resolver requires the device's exact identity; the parent's mapping cannot be substituted.
- ✅ **Evidence and local work preserved:** exact Microsoft kernel symbols were matched to the installed image and used to identify the resolver. Main audio code remains at **Cycle288, 17 ARM64 objects**; the latest native diagnostic build remains **Cycle299**. Unchanged builds and HOST audio suites were not repeated.
- ⏳ **Next:** qualify a supported OEM mapping grant for our own client, including physical D0, ownership on partial failure and APR/ASM/SSR retirement. An available IOMMU interface and matching ACPI device ID do not yet provide this contract.
- ❌ **Original MiSound DSP:** resource loads **0**, genuine DSP ACK **0**, processed DSP PCM **0**, actual MiSound playback **0**. No allocator, DMA mapping or DSP command was invoked in this investigation.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-qcrt-iort-association-2026-12-06.json)

</details>

<details>
<summary>2026-12-05 — Cycle267: Mapped ASM playback OPEN</summary>

- ✅ **Actual DEFAULT/RAW mapped OPEN / EWDK ARM64:** added the original mapped ASM playback OPEN branch to the main DSP support library. **6 new packets match original QCADCM byte for byte; 21 focused checks passed.** The encoder preserves separate PCM ring and mapped-region sizes and rejects overflow, aliasing and malformed requests. All 11 support-library objects built for ARM64.
- ⏳ **Provider D0 + safe mappings + active graph:** the encoder performs no I/O. Actual provider ownership, two buffer mappings and completion/abort fences still need hardware integration before dispatch.
- ❌ **MiSound DSP resource loads/ACK/processed PCM: 0.** No new playback or acoustics. Existing installed audio is retained; CPU packet comparisons do not prove DSP execution.

[Measurements](docs/results/audio-mapped-asm-open-2026-12-05.json)

</details>

<details>
<summary>2026-12-06 — Cycle294–299: IOMMU bus and ACPI device ID</summary>

## Latest result · 6 December 2026 · Cycle294–299

- ✅ **New tablet evidence:** the standard DMA bus query returned **STATUS_NOT_SUPPORTED**, but an alternative **IOMMU bus V2** query succeeds for the exact audio PDO. Windows **ACPI.sys** provides the interface; its real **54-byte device ID** matches QCRT.
- ✅ **Local ARM64 implementation:** the targeted kernel diagnostics were built with EWDK and executed with complete query-reference/PnP retirement. Main audio sources remain at the preserved **17-object Cycle288** build. Unchanged HOST audio suites were not repeated.
- ⏳ **Next DMA blocker:** resolve QCRT's own IORT input mapping and ownership. The firmware currently describes the parent ADCM; its stream IDs cannot be assumed to belong to our driver. Physical D0, safe mappings and APR/ASM/SSR retirement remain unqualified.
- ❌ **MiSound DSP evidence:** resource loads **0**, genuine DSP ACK **0**, processed DSP PCM **0**, actual MiSound playback **0**. No DMA device/domain/map or DSP command was created; existing audio configuration was preserved.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-qcrt-iommu-bus-device-id-2026-12-06.json)

</details>

<details>
<summary>2026-12-05 — Cycle265–266: OEM GUID allocation candidate</summary>

- ✅ **OEM GUID allocation candidate / EWDK ARM64:** implemented allocation-free formatting in a caller-owned buffer. In an isolated CPU comparison, **256 ON/OFF pairs** produced **512 original GUID allocations versus 0 in the candidate**, with matching status, counters, mutex and PoFx calls. **21 native ARM64 unwind cases / 30 checks passed**. Kernel dependencies were intercepted.
- ⏳ **Physical D0 + owned ADM graph:** the candidate remains offline; hardware leak repair and provider integration are unconfirmed. Work continues on the actual DEFAULT/RAW graph and safe WaveRT mapping lifetime.
- ❌ **MiSound DSP resource loads/ACK/processed PCM: 0.** No new playback or acoustics. The installed audio path is retained; CPU results do not prove DSP execution.

[Measurements](docs/results/audio-oem-guid-candidate-2026-12-05.json)

</details>

<details>
<summary>2026-12-06 — Cycle293: Exact audio PDO and input query</summary>

## Latest result · 6 December 2026 · Cycle293

- ✅ **Real QCRT PDO confirmed on the tablet:** a read-only native query checked the exact audio device identity. The target file/PDO references and PnP notification were safely retired.
- ✅ **Local ARM64 diagnostic:** three local kernel source files, two EWDK kernel objects; the real metadata query was executed. Main audio code remains at the preserved **17-object Cycle288** build. Unchanged HOST audio tests were not repeated.
- ⏳ **Specific DMA blocker:** the extended IOMMU interface is available, but its input mapping query returned **STATUS_NOT_IMPLEMENTED** for QCRT. No input IDs or DMA mappings were obtained. Next: check the actual standard bus DMA interface; D0 and APR/ASM/SSR ownership remain unqualified.
- ❌ **MiSound DSP evidence:** resource loads **0**, genuine DSP ACK **0**, processed DSP PCM **0**, actual MiSound playback **0**. Existing audio service configuration was preserved; this was a metadata check, not PCM playback.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-qcrt-input-query-2026-12-06.json)

</details>

<details>
<summary>2026-12-05 — Cycle260–262: provider D0 and mapping lifetime</summary>

- ✅ **D0 + mapping lifetime implemented / EWDK ARM64:** the new provider-side kernel library requires a D0 ticket **before allocation** and holds it through mapping retirement. Incomplete PCM operations block cleanup; pending power requests never enter the allocator; ambiguous errors retain ownership. **10 new isolated HOST cases / 18 assertions passed**. Earlier successful tests were reused.
- ⏳ **Actual provider + owned ADM graph:** original power callbacks and the WaveRT ACQUIRE path are identified. The current Qualcomm provider does not expose the new contract; ACQUIRE includes parallel work and an unbounded wait. Hardware integration remains unqualified.
- ❌ **MiSound DSP loads/ACK/processed PCM: 0.** No new playback or acoustics. Dolby remains Ready/error 0; SMMU leak repair, crackle elimination, hardware PCM24 and Atmos are unconfirmed.

[Measurements](docs/results/audio-d0-mapping-lifetime-2026-12-05.json)

</details>

<details>
<summary>2026-12-06 — Cycle292: Native IOMMU capability</summary>

## Latest result · 6 December 2026 · Cycle292

- ✅ **New native evidence on the tablet:** the documented extended kernel IOMMU interface returned success, a valid V1 table and an input mapping query function. The earlier on-disk default pointers did not determine runtime support.
- ✅ **Local ARM64 implementation:** a read-only kernel diagnostic was built with EWDK and measured this capability. The main audio driver remains at the verified Cycle288 build of **17 objects**; its sources were preserved. Unchanged HOST audio tests were not repeated.
- ⏳ **Next concrete step:** qualify the exact audio PDO and query its valid DMA input IDs. Capability availability does not establish owned DMA mappings, physical D0 or safe APR/ASM/SSR lifetime; native audio START remains unsupported.
- ❌ **MiSound DSP proof:** resource loads **0**, genuine DSP ACK **0**, processed DSP PCM **0**, actual MiSound-path playback **0**. No PCM was sent through the candidate DSP path. Existing audio service configuration was preserved.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-native-iommu-capability-2026-12-06.json)

</details>

<details>
<summary>2026-12-05 — Cycle256–257: backend identity and actual OEM idle policy</summary>

- ✅ **Mapping ownership / EWDK ARM64:** the retained owner now binds each handle to its original backend. A changed context or callback is rejected **before any callback or state change**. The old wrong-backend cleanup was reproduced; the fix passes **11 focused cases / 35 assertions**, with **0 foreign callbacks** and no retry after an ambiguous unmap error. This is an isolated HOST test.
- ✅ **Actual OEM power path:** **10 original-code CPU cases** identify configuration selection separately from PortCls idle policy. The OEM idle wrapper masks API errors and allows counter underflow/overflow; a zero return is insufficient for a D0 grant. Dolby remains Ready/error 0; previous playback evidence was retained.
- ⏳ **Next:** qualify actual D0/removal and mapping completion before an active MiSound graph. ❌ **MiSound DSP loads/ACK/processed PCM: 0**. No new playback or acoustics; SMMU leak repair, crackle elimination, hardware PCM24 and Atmos remain unconfirmed.

[Measurements](docs/results/audio-mapping-backend-and-idle-policy-2026-12-05.json)

</details>

<details>
<summary>2026-12-05 — Cycle288: Own PDO lifetime</summary>

## Latest result · 5 December 2026 · Cycle288

- ✅ **Local driver ownership fix:** the native adapter now retains the validated physical device object from its own audio stack and passes it separately from the PortCls and transport objects. The reference survives incomplete startup and retained shutdown.
- ✅ **EWDK ARM64:** all **17 kernel objects** built; **4 local source files** changed. The build is verified against the saved local sources. Unchanged HOST suites were not repeated.
- ⏳ **Actual OEM integration:** an object reference is not a D0 hold or DMA/DSP mapping. Safe power retention, partial mapping failure ownership and asynchronous callback/SSR retirement remain the blocker; native START remains unsupported.
- ❌ **MiSound hardware evidence:** resource loads **0**, genuine DSP ACK **0**, processed DSP PCM **0**, actual MiSound-path playback **0**. No candidate installation or new tablet playback test.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-own-pdo-lifetime-2026-12-05.json)

</details>

<details>
<summary>2026-12-05 — Cycle287: Native PCM identity</summary>

## Latest result · 5 December 2026 · Cycle287

- ✅ **Main PCM ownership corrected:** native stream creation now requires the actual admitted KS/WAVEFORMATEX input. The driver retains its immutable PCM identity and rejects ASM OPEN with a different rate, channel count/order, significant bits or PCM word size, even when frame sizes match.
- ✅ **EWDK ARM64:** all **17 kernel objects** built with `/W4 /WX`, GS and CFG. The focused HOST test rejects **4 geometry collisions** and **104 truncated format extents**; valid Windows SDK PCM/PCM EXTENSIBLE inputs pass. This does not prove hardware PCM24 or DSP execution.
- ⏳ **Native provider:** real D0, owned DMA mappings and APR/SSR rundown remain unqualified. OEM PIL D0Entry is identified, but its masked StopIdle return and WDF request forwarding are not our power or DSP fences.
- ❌ **MiSound on DSP:** confirmed resource loads **0**, genuine ACK **0**, processed DSP PCM **0**, new MiSound speaker playback **0**. The candidate still refuses unsupported START; no new playback/acoustic test.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-wavert-pcm-identity-2026-12-05.json)

</details>

<details>
<summary>2026-12-05 — Cycle287: WaveRT and ASM PCM identity</summary>

- ✅ **Main PCM ownership corrected:** native stream creation now requires the actual admitted KS/WAVEFORMATEX input. The driver retains its immutable PCM identity and rejects ASM OPEN with a different rate, channel count/order, significant bits or PCM word size, even when frame sizes match.
- ✅ **EWDK ARM64:** all **17 kernel objects** built with `/W4 /WX`, GS and CFG. The focused HOST test rejects **4 geometry collisions** and **104 truncated format extents**; valid Windows SDK PCM/PCM EXTENSIBLE inputs pass. This does not prove hardware PCM24 or DSP execution.
- ⏳ **Native provider:** real D0, owned DMA mappings and APR/SSR rundown remain unqualified. OEM PIL D0Entry is identified, but its masked StopIdle return and WDF request forwarding are not our power or DSP fences.
- ❌ **MiSound on DSP:** confirmed resource loads **0**, genuine ACK **0**, processed DSP PCM **0**, new MiSound speaker playback **0**. The candidate still refuses unsupported START; no new playback/acoustic test.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](../results/audio-wavert-pcm-identity-2026-12-05.json)

</details>

<details>
<summary>2026-12-05 — Cycle273–286: Native ownership and PCM contract</summary>

- ✅ **Main driver improved:** D0 completion witnesses, client/MDL ownership, STOP/REMOVE retention, owned ADM matrix and factory calibration requests were added. The latest change requires a **16-byte DSP position buffer**, separates **24 significant bits from a 32-bit PCM word**, and checks mapped OPEN against the actual WaveRT frame and ring size.
- ✅ **Full EWDK ARM64 build:** all **16 kernel objects** built with `/W4 /WX`, GS and CFG. Focused CPU wire/extent checks passed. These checks verify the changed code; they are not DSP execution.
- ✅ **OEM investigation advanced:** exact original Nabu APR/ASM/ADM sources were found in MiCode. Windows IORT/PnP data and Qualcomm provider code were inspected. PoFx reports, shared handshake events and PIL image/protection queries do not establish our own D0/DMA lease.
- ⏳ **Next:** implement and qualify the actual native D0/DMA/APR provider, then create the active ADM/ASM graph and load original MiSound resources.
- ❌ **MiSound on real DSP remains unconfirmed:** resource loads **0**, genuine DSP ACK **0**, processed DSP PCM **0**, new MiSound speaker playback **0**. The native candidate still refuses unsupported START. Existing tablet audio and factory calibration/protection were retained.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](../results/audio-native-owner-and-pcm-contract-2026-12-05.json)

</details>

<details>
<summary>2026-12-05 — Cycle272: Native PortCls owner remove lock</summary>

- ✅ **Main native lifetime / EWDK ARM64:** owner pinning now uses the adapter's actual remove-lock API and reports failure before creating a D0 ticket or taking idle/object references. Retirement retains the FDO until the remove lock is released. **Six new focused HOST cases / 1,651 checks passed**; two changed kernel components built and five unchanged kernel objects reused. The separate matching CLOSE + callback-rundown requirement is retained.
- ⏳ **Actual owner binding:** the native source must share the real adapter's remove path, power callback, idle counter and mapping fences. A cached PortCls D0 request can return zero without a new power IRP, so it cannot prove physical D0 by itself. No kernel candidate was executed on the device.
- ❌ **MiSound DSP resource loads/ACK/processed PCM: 0.** HOST remove-lock/power calls were substituted. No new playback or acoustics; installed audio and factory calibration/protection retained.

[Measurements](../results/audio-portcls-owner-remove-lock-2026-12-05.json)

</details>

<details>
<summary>2026-12-05 — Cycle271: Matched ASM CLOSE and callback rundown</summary>

- ✅ **Main mapping retirement / EWDK ARM64:** a zero drain return can no longer release exposed position/PCM buffers. The main driver now requires a separate matching ASM CLOSE response for the same OPEN and a separate provider callback rundown. Pending rundown keeps the confirmed CLOSE without resending it. **19 new focused HOST cases / 368 checks passed**; seven kernel objects and the 13-object support library built, with 12 unchanged main objects reused.
- ⏳ **Native binding:** the original close chain discards the actual ASM CLOSE status and continues cleanup. Those wrapper returns are not DSP fences. Actual PortCls owner, native listener, power and mapping/abort integration still require qualification.
- ❌ **MiSound DSP resource loads/ACK/processed PCM: 0.** HOST packets are synthetic. No new playback or acoustics; installed audio and factory calibration/protection retained.

[Measurements](../results/audio-asm-close-rundown-2026-12-05.json)

</details>

<details>
<summary>2026-12-05 — Cycle269: PortCls D0 and both mapped OPEN buffers</summary>

- ✅ **Main kernel integration / EWDK ARM64:** added checked PortCls idle votes, a finite D0 caller wait with retained worker lifetime, and both position/PCM mapping reservations before allocation. Mapped OPEN uses the owned addresses and preserves the logical ring size. Pending retirement remains retryable; exposed buffers wait for actual provider drain. Six kernel-library objects built; **26 focused HOST cases / 827 checks passed**, including late cancelled OPEN replies and failure quarantine.
- ⏳ **Actual OEM binding:** the installed miniport has not been connected to this code. Native power callbacks, shared idle users, source MDL lifetime and real CLOSE/abort drain still require qualification. HOST thread completion is not a hardware D0 grant.
- ❌ **MiSound DSP resource loads/ACK/processed PCM: 0.** No new playback or acoustics. Installed audio and factory protection/calibration retained.

[Measurements](../results/audio-portcls-d0-mapped-open-2026-12-05.json)

</details>

<details>
<summary>2026-12-05 — Cycle268: Mapped OPEN replies and native power owner</summary>

- ✅ **Mapped OPEN reply lifetime / EWDK ARM64:** integrated matching OPEN replies into the main support library. Cancel and send-error retain a late successful OPEN for owned CLOSE; vendor status is copied unchanged. The former discarded late reply was reproduced; **12 focused HOST cases / 78 checks passed**. **10 unchanged objects reused; 12-object library built.** Earlier packet/audio tests were retained.
- ⏳ **Actual D0 integration:** identified the OEM PortCls adapter-power callback and its notification path. The installed D0-request API uses an unbounded power-IRP wait, so live invocation remains unqualified. Two mapping reservations and real CLOSE/abort fences still need provider integration.
- ❌ **MiSound DSP resource loads/ACK/processed PCM: 0.** No new playback or acoustics. Valid HOST replies are not genuine DSP ACK; installed audio remains unchanged.

[Measurements](../results/audio-mapped-open-reply-lifetime-2026-12-05.json)

</details>

<details>
<summary>2026-12-05 — Cycle267: Mapped ASM playback OPEN</summary>

- ✅ **Actual DEFAULT/RAW mapped OPEN / EWDK ARM64:** added the original mapped ASM playback OPEN branch to the main DSP support library. **6 new packets match original QCADCM byte for byte; 21 focused checks passed.** The encoder preserves separate PCM ring and mapped-region sizes and rejects overflow, aliasing and malformed requests. All 11 support-library objects built for ARM64.
- ⏳ **Provider D0 + safe mappings + active graph:** the encoder performs no I/O. Actual provider ownership, two buffer mappings and completion/abort fences still need hardware integration before dispatch.
- ❌ **MiSound DSP resource loads/ACK/processed PCM: 0.** No new playback or acoustics. Existing installed audio is retained; CPU packet comparisons do not prove DSP execution.

[Measurements](../results/audio-mapped-asm-open-2026-12-05.json)

</details>

<details>
<summary>2026-12-05 — Cycle265–266: OEM GUID allocation candidate</summary>

- ✅ **OEM GUID allocation candidate / EWDK ARM64:** implemented allocation-free formatting in a caller-owned buffer. In an isolated CPU comparison, **256 ON/OFF pairs** produced **512 original GUID allocations versus 0 in the candidate**, with matching status, counters, mutex and PoFx calls. **21 native ARM64 unwind cases / 30 checks passed**. Kernel dependencies were intercepted.
- ⏳ **Physical D0 + owned ADM graph:** the candidate remains offline; hardware leak repair and provider integration are unconfirmed. Work continues on the actual DEFAULT/RAW graph and safe WaveRT mapping lifetime.
- ❌ **MiSound DSP resource loads/ACK/processed PCM: 0.** No new playback or acoustics. The installed audio path is retained; CPU results do not prove DSP execution.

[Measurements](../results/audio-oem-guid-candidate-2026-12-05.json)

</details>

<details>
<summary>2026-12-05 — Cycle260–262: provider D0 and mapping lifetime</summary>

- ✅ **D0 + mapping lifetime implemented / EWDK ARM64:** the new provider-side kernel library requires a D0 ticket **before allocation** and holds it through mapping retirement. Incomplete PCM operations block cleanup; pending power requests never enter the allocator; ambiguous errors retain ownership. **10 new isolated HOST cases / 18 assertions passed**. Earlier successful tests were reused.
- ⏳ **Actual provider + owned ADM graph:** original power callbacks and the WaveRT ACQUIRE path are identified. The current Qualcomm provider does not expose the new contract; ACQUIRE includes parallel work and an unbounded wait. Hardware integration remains unqualified.
- ❌ **MiSound DSP loads/ACK/processed PCM: 0.** No new playback or acoustics. Dolby remains Ready/error 0; SMMU leak repair, crackle elimination, hardware PCM24 and Atmos are unconfirmed.

[Measurements](../results/audio-d0-mapping-lifetime-2026-12-05.json)

</details>

<details>
<summary>2026-12-05 — Cycle256–257: backend identity and actual OEM idle policy</summary>

- ✅ **Mapping ownership / EWDK ARM64:** the retained owner now binds each handle to its original backend. A changed context or callback is rejected **before any callback or state change**. The old wrong-backend cleanup was reproduced; the fix passes **11 focused cases / 35 assertions**, with **0 foreign callbacks** and no retry after an ambiguous unmap error. This is an isolated HOST test.
- ✅ **Actual OEM power path:** **10 original-code CPU cases** identify configuration selection separately from PortCls idle policy. The OEM idle wrapper masks API errors and allows counter underflow/overflow; a zero return is insufficient for a D0 grant. Dolby remains Ready/error 0; previous playback evidence was retained.
- ⏳ **Next:** qualify actual D0/removal and mapping completion before an active MiSound graph. ❌ **MiSound DSP loads/ACK/processed PCM: 0**. No new playback or acoustics; SMMU leak repair, crackle elimination, hardware PCM24 and Atmos remain unconfirmed.

[Measurements](../results/audio-mapping-backend-and-idle-policy-2026-12-05.json)

</details>

<details>
<summary>2026-12-04 — Cycle253–254: mapping request admission and original failure handling</summary>

- ✅ **Safer request admission:** the ARM64 prototype now permits only proven pin metadata and STOP-state reads. WaveRT BUFFER/unknown requests are blocked **before device I/O**. **3 admission checks + 4 original-code mapping/unmap checks** passed. The OEM allocator can return a valid HOST MDL after a mapping error; HOST free can continue after an unmap error. These failures were tested in an isolated CPU guest.
- ✅ **Tablet regression:** STOP ownership still passes **0 → 1 → 0**, state STOP, no API errors; **6 total independent pins created/closed**. No buffer mapping or audio state change was attempted. Dolby remains Ready/error 0. Existing ARM64 and same-process lifecycle evidence was reused; no playback/acoustic test was repeated.
- ⏳ **Cycle255:** provider D0 and mapping ownership/cleanup, then active graph, genuine DSP reply and MiSound. ❌ **MiSound loads/ACK/processed PCM: 0**. SMMU repair, crackle elimination, hardware PCM24 and Atmos remain unconfirmed.

[Measurements](../results/audio-mapping-admission-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle250–252: independent STOP ownership and repeated tablet lifecycle</summary>

- ✅ **Independent STOP pin on the tablet:** **5 pins created and closed**, each with **0 → 1 → 0 instances**, state STOP and no API errors. The prototype owns its pin, packet and worker thread through completion. No active DSP graph, PCM mapping or manual Qualcomm command was started.
- ✅ **Repeat lifecycle and ARM64:** four owners in one process; **90 handles after every close**. Private memory increased once by **36 KiB**, then stayed flat across the next three opens. Pin construction after warmup: **0.111–0.113 ms**, not DSP/audio latency. **5 original-code lifetime checks + 10 format admission checks** passed; EWDK ARM64 builds passed. Dolby remains Ready/error 0.
- ⏳ **Cycle253:** D0 ownership, WaveRT buffer lifetime and active graph creation, then a genuine DSP reply and MiSound. ❌ **MiSound resource loads/ACK/processed PCM: 0**. No new playback/acoustics; SMMU leak repair, crackle elimination, hardware PCM24 and Atmos remain unconfirmed.

[Measurements](../results/audio-owned-stop-lifecycle-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle247–249: actual KS playback format and safe admission</summary>

- ✅ **Real OEM playback interface:** the native ARM64 reader found **two render pins**. Pin 0 returned the concrete **PCM16 stereo / 48 kHz format, 82 bytes** through standard KS negotiation; the whole query process took **172 ms**, not DSP/audio latency. No pin or audio mapping was created.
- ✅ **Safer diagnostics and builds:** **3 original-code CPU allocation cases + 2 admission/cancellation checks** passed. Pin-creation code is removed; `--open-stop` now stops before any device request. Sequential EWDK compile/link passed with **77.7 / 48.6 MiB** peaks under the unchanged 96 MiB limit. Dolby remains Ready/error 0.
- ⏳ **Next:** qualify the OEM transport lifetime and independent power ownership before opening the playback graph. ❌ **Own DSP listener, MiSound loads/ACK/processed PCM: 0**. No new playback or acoustic measurements; crackle elimination, hardware PCM24 and Atmos remain unconfirmed.

[Measurements](../results/audio-ks-playback-qualification-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle245–246: actual device profiles and capture versus playback</summary>

- ✅ **Actual OEM device profiles:** **59/59** read-only device-specific queries succeeded, **2,544 useful bytes**, **0.303 ms** for the whole interface/database batch. The new EWDK ARM64 reader uses the original **20-byte ABI / pointer at offset 12**, with four layout assertions. Total new HOST ACDB calls: **119**; this is not DSP/audio latency.
- ✅ **Original port projection:** **55 actual HOST profiles** matched original ARM64 code in an isolated CPU guest. Four other-version records remain unqualified. The two four-channel profiles use **ADM live-capture mode 2**; no four-channel playback profile was found among the 55 qualified records. They cannot be used as a four-speaker MiSound playback route.
- ⏳ **Next:** independently owned, compatible playback graph, D0 and buffers, then genuine MiSound resource loading and PCM. ❌ **Our DSP listener, MiSound loads/ACK/processed PCM: 0**. No new playback/acoustics; crackle elimination, persistent FastRPC, hardware PCM24 and Atmos remain unconfirmed.

[Measurements](../results/audio-oem-device-profiles-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle240–244: actual OEM ACDB device catalog and profile namespace</summary>

- ✅ **Actual Windows ACDB reads:** the original **56-byte / v1** OEM interface returned **59 device IDs (712 bytes)**, then **59 successful common-information reads (472 useful bytes)**. Interface plus database timings: **1.049 ms / 0.334 ms** for different requests, not DSP/audio latency. Temporary query references and scratch storage were released.
- ✅ **EWDK ARM64:** both fixed read-only paths built; **16 new boundary checks + 4 ABI assertions** passed. Existing Dolby/CAPI tests were reused. The four Android speaker ACDB IDs are absent from this Windows catalog; copying those IDs into a graph is not qualified. This does not establish MiSound module absence.
- ⏳ **Next:** device-specific configuration, compatible factory topology and independently owned ADM/D0/mappings. ❌ **Our DSP listener, MiSound loads/ACK/processed PCM: 0**. No new playback or acoustics; crackle elimination, safe persistent FastRPC, hardware PCM24 and Atmos remain unconfirmed.

[Measurements](../results/audio-oem-acdb-catalog-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle236–239: actual OEM subsystem binding and kernel reference lifetime</summary>

- ✅ **Actual OEM Windows interface:** the tablet returned the original **72-byte / v0x100** audio-subsystem table; **seven routine offsets matched QCADCM**. New kernel binding retains its reference with **EX_RUNDOWN_REF** and retires it after synchronous access. Two read-only queries: **0.357 / 0.143 ms**, cleanup verified. These are interface timings, not DSP or audio latency.
- ✅ **EWDK ARM64:** **51 new interface-contract + 9 reference-transfer checks**; failed query and invalid ABI balance their references. APR copy validates the complete packet before publication: **4,192 checks**, oversized/truncated/mismatched bodies rejected. Existing CAPI and Dolby tests were reused without repetition.
- ⏳ **MiSound:** independently owned frontend/topology, D0, mappings and real DSP replies remain required. ❌ **Our DSP listener registration, MiSound resource loads/ACK/PCM: 0**. Safe persistent FastRPC/SMMU, hardware PCM24, Atmos and acoustic crackle elimination remain unconfirmed. No new playback or acoustics.

[Measurements](../results/audio-oem-subsystem-binding-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle232–235: quiet OEM APR trace and callback DLL lifetime</summary>

- ✅ **Quiet OEM DSP-transport observation:** **356,802 client frames**, peak **0.000152588**; **1,699 requests** matched to Windows transport completions, **0 trace events/buffers lost**. This does not prove MiSound DSP processing. The worker-gap counter rose by **1**; acoustic crackle elimination remains unconfirmed.
- ✅ **EWDK ARM64 fixes:** separated Windows wait status from DSP status and handled the original ADM OPEN/CLOSE shared header correctly: **30,768 decoder + 44 ledger checks**. Callback DLL now remains loaded through timeout/error and unloads after drain: **1,404 checks, 275 lifecycles**, private memory **946,176 → 946,176 bytes**, handles **56 → 56** on the isolated HOST bench.
- ⏳ **Next:** real listener binding/vendor errors and independently owned ADM/AMDB/D0/buffers, then MiSound DSP replies and changed PCM with Dolby. ❌ **MiSound DSP ACK/PCM, hardware PCM24, Atmos and crackle elimination remain unconfirmed**. No acoustic measurement.

[Measurements](../results/audio-oem-apr-and-library-lifetime-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle225–231: owned HOST callbacks and original zero-byte resource reads</summary>

- ✅ **Owned HOST callbacks / EWDK ARM64:** **1,710 checks**. Stop retains the provider and executing callback on timeout; duplicate release is rejected, concurrent Stop destroys once. Wait-failure and paused-callback cases use isolated test fixtures, absent from production.
- ✅ **Original-compatible resource reads:** fixed rejected zero-byte reads, including null zero-capacity output. **18 cases match original Windows code**, **40 CPU-oracle checks**; integrated native path: **5,347 checks**, **1,058 contexts and 2,138 callbacks**, all freed. Four repeat batches kept private memory at **16,650,240 bytes** and handles at **135**.
- ⏳ **Next:** actual Windows registry/cache lifetime and vendor errors, then independently owned ADM/AMDB/D0/mappings and MiSound DSP PCM with Dolby. ❌ New MiSound DSP requests/ACK/resources/PCM: **0**. HOST cleanup does not fix SMMU; hardware PCM24, Atmos and crackle elimination remain unconfirmed. No new playback or acoustics.

[Measurements](../results/audio-misound-callback-lifetime-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle218–224: owned MiSound resource transport on HOST</summary>

- ✅ **MiSound resource transport / HOST:** implemented a read-only EWDK ARM64 adapter for the confirmed Windows `apps_std` open/read/close shapes: **173 native checks**, **11,312 factory bytes exact**; independent original Windows dispatcher CPU test: **87 checks**. Neither test executes MiSound on DSP.
- ✅ **Cancellation and cleanup:** native adapter publishes open replies under the cancellation lock; **12,820 opens/closes, 0 live resources**. Separate provider test: **4,567 checks**, **1,077 lifecycles**; four repeat batches kept private memory at **19,230,720 bytes** and process handles at **164**. This does not fix the Qualcomm SMMU leak.
- ⏳ **Next:** real Windows listener callback leases and shutdown, vendor error mapping, then owned ADM/AMDB/D0/mapping and MiSound DSP PCM with Dolby. ❌ New DSP requests/ACK/resources/PCM: **0**; hardware PCM24, Atmos and crackle elimination remain unconfirmed. No new playback or acoustic measurements.

[Measurements](../results/audio-misound-resource-transport-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle206–214: full original MiSound CAPI CPU prototype</summary>

- ✅ **Full original MiSound core / CPU prototype:** seven factory profiles loaded into the original constructor; OAL1/NORM/OAL2 initialized. Original CAPI processes **384 frames / 1,536 samples** with explicit HOST adapters: **498 nonzero, 1,008 changed samples**; all **1,111 owned heap objects freed**. This is not DSP execution or acoustic verification.
- ✅ **EWDK ARM64 preparation:** **69 checks** for the correct four-channel cache slot and **PCM32/Q27** contract. Float32 and ordinary Q31 are rejected before preparation; factory resource bytes are preserved.
- ✅ **Smaller reference harness:** **48-MiB heap/metaspace**, **192-MiB job cap**, peak commit **168.7 MiB**. Output matches the earlier partial test byte for byte; constructor snapshots avoid repeated cold initialization. The 8-ms audio sample still takes **179 s on CPU**; real-time processing and tail drain are unconfirmed.
- ⏳ **Current work:** Windows ADM/AMDB and file-provider ownership, D0/buffer/callback lifetime, then genuine MiSound DSP PCM and safe Dolby integration. ❌ New DSP requests/ACK/resources/PCM remain **0**; hardware PCM24, Atmos and crackle elimination are unconfirmed. No new playback or acoustic checks.

[Measurements](../results/audio-original-misound-capi-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle197–203: full factory MiSound resources and OAL2 continuity</summary>

- ✅ **Complete factory NORM resources / EWDK ARM64:** fixed the missing MMFD/MAXS media section needed by MBC0. Owned NORM/OAL2 copies preserve all **156 controls** across four profile variants; **577 native checks**. Copies survive resource release.
- ✅ **Original MiSound modules on CPU:** PBE0, MBC0 and MMS0 each process **128 frames / 512 samples** and change **254 samples**; XTC0 matches its previous 128-frame reference byte for byte. All **334 allocations freed**. Modules were tested independently; the full DSP chain is not proved.
- ✅ **Factory OAL2 continuity on CPU:** all **512 frames / 2,048 samples** return byte exact after **240 frames / 5 ms** of buffering. A 256-frame silent flush leaves **0 pending signal frames**; all 14 allocations freed. This measures the CPU reference, not hardware latency or limiting accuracy.
- ⏳ **Current work:** compatible Windows ADM/AMDB graph, power/buffer lifetime and original DSP resource loading, then safe Dolby integration. ❌ **Unconfirmed:** new MiSound DSP requests/ACK/resources/PCM remain **0**; persistent FastRPC/SMMU, hardware PCM24, Atmos and crackle elimination. No new playback or acoustic checks.

[Measurements](../results/audio-original-misound-modules-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle190–195: accurate factory XTC0/FIR and four logical channels</summary>

- ✅ **Accurate factory XTC0/FIR CPU reference:** corrected an instruction-model error. FFT → IFFT error: **2.46×10⁻⁸**; original FIR with **513 factory coefficients**, 256 frames / 512 samples: **1.2×10⁻⁹** versus independent convolution. Factory DSP code and parameters are preserved.
- ✅ **XTC0 continuity/control on CPU:** 2×128 versus 1×256 frames differ by only **3.09×10⁻¹⁰**; byte-exact output is not claimed. Repeated OFF/ON: **512 frames / 1,024 samples**; OFF preserves input bytes, ON processes a new signal. All objects are freed.
- ✅ **Four logical channels:** two independent pairs, L-only/R-only — **256 frames / 1,024 samples**, pair outputs byte exact; each run ends with **128 frees, 0 outstanding allocations**. This is a digital bench, not physical-speaker measurement.
- ⏳ **Current work:** compatible Windows ADM/AMDB graph, power/buffer ownership, full MiSound resource loading and safe Dolby integration. ❌ **Unconfirmed:** MiSound DSP new requests/ACK/resources/PCM remain **0**; safe persistent FastRPC/SMMU, hardware PCM24, Atmos and crackle elimination. No new playback or acoustic checks.

[Measurements](../results/audio-original-xtc-accuracy-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle160–175: original NORM/XTC0 and ARM64 preparation</summary>

- ✅ **Original NORM/XTC0 on CPU:** construction, factory parameters, OFF/ON and memory cleanup checked. L-only/R-only: **128 frames / 256 samples** per case; ON changes **248 samples**, OFF preserves PCM byte for byte. This is one MiSound stage, not DSP processing yet.
- ✅ **EWDK ARM64:** NORM/XTC0 preparation from two original resources — **2,678 checks**, including **2,536 truncations against inaccessible memory**. All five controls stay byte exact; the copy survives resource release.
- ⏳ **Current work:** FFT/FIR accuracy and PCM continuity across block sizes, then a compatible ADM/AMDB graph, power and buffer ownership.
- ❌ **Unconfirmed:** full MiSound DSP requests/ACK/resources/PCM remain **0**; safe persistent FastRPC/SMMU, hardware PCM24, Atmos and crackle elimination. No new playback or acoustic checks.

[Measurements](../results/audio-original-xtc-reference-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle151–158: original factory MiSound stage on a CPU bench</summary>

- ✅ **First factory MiSound stage / OAL1:** original reader, AMP0 construction, parameters and object cleanup checked on a CPU bench. **4 logical channels, 192 frames / 768 exact samples**, 44.1/48/96 kHz host media fixtures; all **18 allocations freed**. This is not DSP processing yet.
- ✅ **ARM64 resource preparation:** **478 checks**, including **344 PAGE_NOACCESS truncation boundaries**; late-record corruption and OAL1/SYSS mismatch rejected before publication. Digital AMP0 compatibility with original Dolby: **8,192 exact CPU frames**.
- ⏳ **Current work:** complete factory NORM/OAL2 and compatible Windows ADM/AMDB graph, then genuine DSP ACK and PCM. Without its native helper, the checked offline Dolby renderer is slower than real time.
- ❌ **Unconfirmed:** original MiSound DSP requests/ACK/resources/PCM remain 0; safe persistent FastRPC/SMMU, hardware PCM24, Atmos and crackle elimination. No new playback or acoustic measurements.

[Measurements](../results/audio-original-factory-reference-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle140–142: ADM resource ownership</summary>

- ✅ **ADM / ARM64 prototype:** OPEN, factory-parameter and CLOSE preparation; **1,651 checks and 256 packets matching original instructions byte for byte**. This is a digital bench with no DSP requests.
- ✅ **Resource ownership:** a late successful OPEN after cancellation retains COPP for close; a failed CLOSE keeps it. Counts above eight channels and truncated channel-map values are rejected before request preparation.
- ⏳ **MiSound:** compatible factory graph, module loading and mapped-buffer lifetime/cache, then confirmed ACK and real PCM. Previously verified Dolby behavior is retained.
- ❌ **Unconfirmed:** new MiSound application/ACK/resources/PCM — 0; SMMU/FastRPC leak fix, hardware PCM24, Atmos and crackle elimination. No new playback or acoustic measurements.

[Measurements](../results/audio-adm-ownership-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle128–130: interface rundown and PCM read</summary>

- ✅ **Interface safety / ARM64 bench:** 1,048 checks, 256 cycles. Close waits for the active owner, rejects new calls and releases the reference once. Kernel code compiled; live DSP qualification remains open.
- ✅ **PCM return / digital bench:** 64 READ packets match the original byte for byte; 83 checks. READ_DONE passes 375 checks and 4 field comparisons; foreign buffers, error status and out-of-bounds data are rejected. These are exchange preparations, not processed PCM frames.
- ⏳ **MiSound DSP:** independently owned ASM/ADM graph, buffer lifetime/cache and factory module loading. Previously verified Dolby behavior is retained.
- ❌ **Unconfirmed:** new MiSound request/ACK/resource/PCM — 0; SMMU/FastRPC leak fix, hardware PCM24, Atmos and acoustic crackle elimination. No new playback or acoustic measurements.

[Measurements](../results/audio-asm-read-and-rundown-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle122–124: PCM and mapping ownership</summary>

- ✅ **Original PCM media format:** 44-byte MEDIA_FMT_UPDATE_V2 with a 20-byte block, selector 27; the duplicate bit-depth field and all eight channel-map bytes are preserved. EWDK ARM64, 43 checks and 28 byte-exact original-instruction packets cover 16/24/32-bit fields, 44.1/48/96-kHz fields and 1/2/4/8 channels. These are packet parameters, not hardware-path qualification.
- ✅ **Mapping ownership:** a synchronous adapter retains the allocation handle and source immediately; partial map is cleared before free and successful close clears the handle. Ambiguous power/unmap/free errors retain the owner and block repeated operations. Host backend: 1,038 ARM64 checks and 256 cycles. The live Qualcomm backend is not admitted; the SMMU leak is not claimed fixed.
- ✅ **Exact SMMU ABI:** corrected the interface start 16 bytes after the QCADCM owner prefix. The original 400-byte/v0 provider table and six slots are captured in an isolated CPU harness with framework calls intercepted. The kernel ARM64 object passes 10 layout assertions and was only compiled. Original ref/deref callbacks only log; they do not prove lifetime or a D0 pin.
- ⏳ **Next blocker:** actual allocator/map/unmap/address/power prerequisites, MDL/IOVA/cache coherence and safe free, then a compatible original MiSound graph/CAPI/resource path. Open/format/write/completion are prepared, but new DSP requests, ACK, loaded MiSound resources and processed PCM frames remain 0. Persistent FastRPC/SMMU, hardware PCM24 and Atmos are unconfirmed. No new playback or acoustic measurements; Dolby lab111 is preserved. Sources, binaries and archives stay local.

</details>

<details>
<summary>2026-12-04 — Cycle115–121: transport and ASM PCM preparation</summary>

- ✅ **Real kernel GLINK GET:** one fixed query received the original 192-byte interface, returned version 0 for requested version 1. The 32-byte reply, interface release, target close and temporary helper cleanup were verified. 0.117709 ms measures metadata, not DSP/PCM latency. Audio configuration was preserved; new DSP requests 0.
- ✅ **Original ASM:** the constructor requires 312 bytes and creates an ASM stream, not an ADM/COPP owner. ASM 0x0504→0x0407 and ADM 0x0505→0x0408 routes are separate. The ordinary write/duplex ARM64 codec passes 101 checks; 60 packets match the original QCADCM instructions byte for byte. Unknown and mapped branches are rejected.
- ✅ **PCM WRITE_V2 preparation:** 52-byte packets with mapping bounds, address overflow, complete-frame and timestamp checks; 54 checks, 34 exact packets. Copying the three known WRITE_DONE fields passes 47 checks, including wrong token/route/buffer and poisoning source bytes after copying. Extended DSP status remains unqualified; these results do not authorize unmap or reuse.
- ✅ **Safety:** 72 ARM64 APR request-ownership checks and 17 close/worker/buffer-fence checks. Isolated original GLINK execution attempted to free the same stale handle twice; every kernel import was intercepted. Live registration is blocked until provider power lifetime is qualified; the tablet was not subjected to that failure.
- ⏳ **Next:** actual ASM/ADM ownership, PCM media format, mapping/cache synchronization/WRITE_DONE status and a compatible original MiSound factory graph. No new playback or acoustic measurements; quiet Dolby Cycle113 results are retained. MiSound DSP request/ACK/load/PCM 0; SMMU/FastRPC, hardware PCM24 and Atmos remain unconfirmed. Sources, binaries and intermediate experiments stay local.

</details>

<details>
<summary>2026-12-04 — Cycle112–114: GLINK and Dolby service recovery</summary>

- ✅ **GLINK correction:** QCADCM requests version 1; OEM GLINK registers and returns 0. Microsoft's KMDF source confirms the compatibility rule. Corrected metadata and cancellation after cleanup pass **34 EWDK ARM64 checks**. The kernel object was only compiled; no live kernel/GLINK/DSP query was executed.
- ✅ **Notification ownership:** original SMEM/lpass is confirmed. GLINK can call back before registration returns, with a borrowed stack event under a spin lock. A bounded owned queue copies state, sequence and epoch without borrowed pointers. **5,037 ARM64 checks**, including **5,000 exact ordered events** across threads, overflow and a callback resuming after stop. These are host tests, not DSP PCM; final provider callback drain still needs qualification.
- ✅ **Real quiet Dolby playback:** VLC + WASAPI, 60 seconds, three cooperative SCM stop/start cycles and ON/OFF — **2,819,072 new measured frames, 0 emergency bypass/drop/forward-gap**. Worker, generation and broker were retained. Fresh frames after restarts: **49,152 / 97,280 / 49,152**, three grace recoveries, 0 expirations. OFF: **26,401 intentional bypass frames**; ON: **27,840 fresh processed frames**. Peak **0.000153**, volume and original preference preserved, 96-ms buffer. No acoustic confirmation.
- ✅ **Timing and resources:** SCM stop/start **250 / 281 / 297 ms**. Fresh telemetry observed at **609 / 516 / 734 ms** includes telemetry/poll sampling; this is not precise DSP/PCM latency. Commit headroom before/after **1,525,141,504 / 1,465,507,840 bytes**; paged pool **5,440,577,536 / 5,443,022,848 bytes**. These snapshots do not establish a leak fix. All test players ended.
- ⏳ **Next:** RX/TX completion, close ACK, owned ADM graph and original MiSound resources. **New DSP requests 0; MiSound ACK/load/PCM 0**. Persistent FastRPC/SMMU, hardware PCM24 and Atmos remain unconfirmed. Sources, binaries and intermediate experiments stay local.

</details>

<details>
<summary>2026-12-04 — Cycle111: Dolby private-cursor wait</summary>

- ✅ **Fixed repeated idle wakeups:** the worker waits on its private replay cursor while retaining partial PCM until a full reply publishes. EWDK ARM64 passes **18 checks**, including unchanged cursor/data and normal stop.
- ✅ **Original Dolby / isolated CPU:** two streams and two recoveries — **1,179,648 exact frames, 0 fallback/drop/gap**, fresh replies **42.660 / 40.592 ms**, buffer 96 ms.
- ✅ **Real quiet playback:** VLC plus WASAPI, 60 seconds — **2,836,480 measured engine frames, 0 new bypass/drop/forward gap**, meter peak **0.000153**, volume unchanged. After playback, each worker made **99 waits/99 timeouts/0 signal wakes in 3.015 seconds**, with no new frames. The applications share one APO instance. Acoustic crackle elimination remains unconfirmed.
- ⏳ **Next:** service recovery and ON/OFF in the real audio path after this change, then owned ADM/resources/transport for original MiSound. Native ADM reply-copy preparation remains qualified; real MiSound loading/ACK/DSP PCM and persistent FastRPC/SMMU cleanup are unfinished.
- ❌ Hardware PCM24, Atmos and acoustic confirmation remain incomplete. Private recovery sources stay local until their dependency bundle is ready; binaries and failed prototypes are not published.

</details>

<details>
<summary>2026-12-04 — Cycle106–110: Dolby recovery and owned ADM replies</summary>

- ✅ **Digital original Dolby / CPU:** two simultaneous APO streams and two recoveries passed with **1,179,648 exact frames, 0 fallback/drop/gap**. Fresh replies: **53.295 / 51.205 ms**, within the retained 96-ms buffer. Cancellation passed at six handoff stages; ON/OFF and recovery also passed separately. These are isolated tests.
- ✅ **Real playback:** VLC plus a WASAPI client ran for 60 seconds; **2,863,104 measured frames, 0 new bypass/drop/forward gap**. Output meter peak **0.000153**, below 0.004. Windows mixed the two application sessions into one APO instance. This is playback telemetry, with no acoustic measurement or claim that crackle is eliminated.
- ✅ **ARM64 ADM reply storage:** validated parameter bytes can now be copied into caller-owned memory before the callback releases the packet/mapping. **14 EWDK ARM64 checks** cover released source storage, overlap and rejected replies with a NOACCESS mapping. No live DSP request or PCM processing is claimed.
- ⏳ **Next:** verify Dolby recovery in the real audio path and establish owned ADM graph/resources/transport for original MiSound.
- ❌ **Unconfirmed:** original MiSound loading/ACK/DSP PCM, safe persistent FastRPC/SMMU cleanup, acoustic crackle elimination, hardware PCM24 and Atmos.

</details>

<details>
<summary>2026-12-03 — Cycle102–105: Windows effect access and runtime identity</summary>

- ✅ **ARM64 ADM request codec:** complete 48-byte GET envelope and a bounded in-band response path. The packet matches the original Windows instructions; 19 native/original-CPU checks and 14 standalone C checks pass. This is framing, with **0 live DSP requests and 0 PCM frames**. No MiSound loading or DSP ACK is claimed. Source and tests are now included.
- ✅ **Windows interface:** native topology traversal finds supported OEM effect metadata on the wave filter. Standard `IAudioEffectsManager` reports **speaker protection ON, not user-switchable**. Its audio client was initialized and released without starting playback. This metadata does not prove MiSound or acoustic quality.
- ✅ **Runtime identity fix:** package contents now have a separate fingerprint; the compiled APO identity guard is retained. The corrected private broker reaches Ready with two slots and exits cleanly, releasing all claims; job peak **197,750,784 bytes**. Four guards reject changed contents and mismatched native identity. Startup is not recovery latency.
- ⏳ **Next:** qualify two active PCM streams and two recoveries with zero fallback/drop/gap and replies below 96 ms, then advance the owned ADM/resource path. Full qualification remains pending; no new speaker playback or acoustic measurements.
- ❌ **Unconfirmed:** original MiSound resource loading/ACK/DSP PCM, safe persistent FastRPC/SMMU cleanup, acoustic crackle elimination, hardware PCM24 and Atmos.

</details>

<details>
<summary>2026-12-03 — Cycle98–101: exact Dolby state with less memory</summary>

- ✅ **Original Dolby on CPU:** pristine state reduced from 17,338,368 to 1,318,912 bytes; the 16 MiB heap capacity is retained. All **24,576 PCM frames** match the previous representation, including repeat after reset. Separate runs show peak private bytes 115,494,912 → 87,384,064. This does not measure worker recovery latency.
- ✅ **State protection:** ARM64/EWDK helper passes 12 private-memory checks and 10 original-CPU ownership/cursor/fallback checks. Nonzero unused state is retained in full; foreign thread/allocation changes are rejected before writes. Original Dolby and native broker bytes are retained.
- ⏳ **Qualcomm/MiSound:** two active real ADCM interfaces and five original kernel callbacks are traced. Corrected size/version and unsupported commands that return zero without dispatch prevent false ACK conclusions. ADM graph ownership, original MiSound resources, DSP ACK and PCM processing are still unconfirmed.
- ⏳ **Next:** qualify two simultaneous Dolby streams and recovery with native timing, then advance the owned ADM/resource path. The new two-stream test has not run; no new speaker playback/acoustic data. Source and binaries remain local.
- ❌ **Unconfirmed:** safe persistent FastRPC/SMMU cleanup, original MiSound DSP audio, acoustic crackle elimination, hardware PCM24 and Atmos objects.

[Status](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

</details>

<details>
<summary>2026-12-03 — Cycle96/97: reply lifetime and precise recovery measurements</summary>

- ✅ **Receive-only host prototype:** 618 checks pass, including 64 duplicate-delivery races and 64 cancellation races. Stale token/epoch, timeout and canceled replies are rejected before reading unavailable input; a basic GET result never substitutes for parameter data. ARM64 code is built with EWDK. This is synthetic host validation, not a live DSP ACK.
- ✅ **Dolby recovery measurements:** native cycle counters detect work in all 512 short intervals where coarse CPU time reads zero. Maximum sampling cost is 0.00172 ms; native test handles stay 54 → 54 and private bytes 724,992 → 724,992. The restore fixture retains the same state guards/writes; 38 wrapper checks pass. Actual recovery latency/fallback has not been retested.
- ⏳ **Windows DSP integration:** pinned kernel interfaces distinguish SMMU, host ACDB/callbacks and SLIMbus from a module loader. Subsystem command ownership and the complete ADM/resource graph remain unresolved; original MiSound loading, DSP ACK and PCM are not confirmed.
- ⏳ **Next:** qualify the owned subsystem/APR transport, then measure two-stream Dolby recovery with enough memory. No new sound-device playback or acoustic measurements; ❌ safe persistent FastRPC, crackle elimination, hardware PCM24 and Atmos objects remain unconfirmed.

</details>

<details>
<summary>2026-12-03 — Cycle95: native ownership of original MiSound resources</summary>

- ✅ **Native host resource provider:** two unchanged factory speaker files are validated before atomic publication; up to 64 leases, busy-close protection, stale-token rejection and cleanup on failed initialization. ARM64 code is built with EWDK.
- ✅ **Host lifetime checks:** 1,922 checks include 256 initialization cycles, 1,024 concurrent lease cycles and 64 failed second-resource loads. Handles remain unchanged; measured private-memory delta is zero in this harness. A separate native 1,536-cycle run ends on a stable plateau after an 8 KiB increase.
- ✅ **Original factory records:** all 14 profiles round-trip byte-exactly, including 38 internal module records and 464 parameter records. Four-channel differences are eight additional MMS0 records; opaque fields and coefficient bits are preserved.
- ⏳ **Actual MiSound processing:** Windows ADSP/ADM resource ownership, original DSP loading, ACK and PCM processing remain unconfirmed. The current FastRPC/DMA combination is not admitted; exported mapping/registration symbols include unsupported stubs and a no-op.
- ⏳ **Still open:** Dolby recovery deadlines with multiple streams, safe SMMU lifetime, real playback/acoustic qualification, hardware PCM24 and Atmos objects. No new playback or acoustic tests in this cycle.

</details>

<details>
<summary>2026-12-03 — Cycle94: CPU recovery lifetime and original MiSound profiles</summary>

- ✅ **Dolby recovery safety:** startup STOP is checked at every preparation stage. A released CPU transport owner is deferred until the captured writer actually stops; cached snapshots and owner validation remain intact. Four startup and five handoff cancellation windows complete cleanly. An additional prepared reserve uses about 99 MiB of private memory.
- ✅ **Dolby ON/OFF:** 195,648 frames match original Dolby or the requested bypass outside 960 transition frames; zero fallback, queue drops or gaps in a private CPU/COM recovery test.
- ⏳ **Recovery performance:** two replacements preserve 582,752 exact frames outside measured fallback/ramp, with zero queue drops/gaps. First replies are 124.2/63.7 ms and fallback is still 6,912 frames. Multi-stream recovery also needs work; ordinary playback and acoustic crackle elimination are not confirmed by these tests.
- ✅ **Factory MiSound resource preparation:** the original Hexagon tag/length reader and profile lookup are traced. Both unchanged speaker resources yield seven profiles each; OAL1/NORM/OAL2 initialization selections are byte-exact, and 23 malformed records are rejected. ❌ This is host preparation, not original MiSound DSP loading, ACK or PCM processing.
- ⏳ **Next:** cross-stream deadlines and snapshot restore under memory pressure; then supported DSP resource/ADM ownership. ❌ Safe persistent FastRPC, hardware PCM24 and Atmos objects remain unconfirmed.

</details>

<details>
<summary>2026-12-03 — Cycle92: CPU teardown and expired replies</summary>

- ✅ **Original Dolby:** 585,216 frames match original PCM with zero fallback/unexpected output across normal, irregular blocks and reset in private CPU/COM tests.
- ✅ **CPU-error recovery:** snapshot cleanup moves to a native owner in the same process after the actual writer stops. The tested reply arrives at 59.9 ms, before old-process exit at 120.4 ms; 196,384 frames are exact outside measured exclusions, with 160 fallback frames and zero queue drops/gaps. Existing writer-stop checks remain intact.
- ✅ **Stream-end recovery:** two replacements preserve all 205,824 recovered input AND processed output frames against continuous original Dolby. 37,888 expired output frames are canceled after the consumer detaches; the prior full-queue timeout no longer occurs. No source samples or shared queue cursors are reset.
- ✅ **MiSound host resources:** the original resource-context close is a no-op. A bounded validated host cache reuses two unchanged factory blobs for 128 concurrent references and publishes nothing on failed validation. ❌ This is not DSP loading/ACK or original MiSound PCM.
- ⏳ **Still in progress:** cold fallback remains about 4.22 s; cancellation/ON-OFF with the new retirement path and ordinary-application qualification remain. No new playback/acoustic measurements. ❌ Acoustic crackle elimination, safe persistent FastRPC, hardware PCM24 and Atmos objects remain unconfirmed.

</details>

<details>
<summary>2026-12-03 — Cycle91: cancelable Dolby handoff</summary>

- ✅ **Epoch handoff:** 1,169,536 frames match original Dolby outside measured fallback/ramp intervals in five windows. Full new-worker input hashes match the source; queue drop/gap counts are zero. These are private CPU/COM tests, without opening a sound device.
- ✅ **Cancellation:** STOP passed after copy, reclaim and successor grant, before assignment and after authorization. Shutdown took 0.80–0.98 s without forced termination. A sent transaction cannot be aborted as unassigned; 1,634 native assertions verify ownership and immutable PCM journaling with no ongoing handle growth.
- ✅ **Recovery guards:** a process-exit notification waits for the authenticated writer to stop; a newly assigned journal consumer must open its transport before streaming.
- ✅ **MiSound resource preparation:** the original filename/full-read/profile mechanism is traced and ten new code spans match the actual ADSP image. Immutable factory-byte preparation passes six media cases and rejects seven corrupt/foreign resources. ⏳ Global cache lifetime/unwind remains unresolved; DSP loading/ACK and MiSound PCM are not confirmed.
- ⏳ **Latency:** cold fallback measured 4.45–8.08 s. The latest warm test preserved exact output outside fallback but used 2,272 fallback frames, with first reply at 103.4 ms; seamless recovery is unconfirmed.
- ⏳ **Next:** restore warm deadlines, shorten canceled-spare preparation and verify ON/OFF during recovery. MiSound resource loading and owned Windows DSP graph are in progress. ❌ Original MiSound DSP PCM, acoustic crackle elimination, hardware PCM24 and Atmos objects remain unconfirmed.

</details>

<details>
<summary>2026-12-03 — Cycle90: CPU recovery ownership and original MiSound speaker contract</summary>

- ✅ **Dolby continuity:** 585,216 frames match original PCM across normal/irregular blocks and reset. Warm replacement preserves 196,608 exact frames with 0 bypass/drop/gap, first reply 24.3 ms and the same 96-ms delay. All tests were private CPU fixtures, without opening a sound device.
- ✅ **Failure recovery:** captured/granted actor ownership now covers CPU cleanup, receiver death before transport open and death during journal replay. Two replacements preserve original output outside measured fallback/ramp intervals with 0 queue drops or processing errors. ⏳ Graceful failure still used 89 ms of fallback; cold preparations used 4.67 s or 9.25 s total.
- ✅ **Reset during replay:** all 196,608 fresh generation frames match original Dolby with 0 new fallback/drop. Obsolete generation data is discarded explicitly. CPU-error snapshot close avoids a measured 72-ms file flush; normal close retains flushing, and expedited exit is restricted to the audited CPU-only worker after cleanup.
- ✅ **MiSound speaker core identified:** original module `0x1000a100` selects the four-channel factory resource and requires callback/ports/heap/media-format initialization. A verified host contract is implemented. ❌ Windows graph ownership, actual resource loading, DSP ACK and original MiSound PCM processing remain unconfirmed.
- ⏳ **Next:** cancellation/ON-OFF and epoch changes during the handoff transaction; original speaker resource reader and supported SMMU cleanup. Continuous FastRPC remains disabled. ❌ Acoustic crackle elimination, hardware PCM24 and Atmos objects are unconfirmed; no new playback/acoustic test was performed.

[Status](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

</details>

<details>
<summary>2026-12-03 — Cycle89: bounded Dolby recovery and cancellation</summary>

- ✅ **Warm CPU recovery:** all **196,608 frames** match continuous original Dolby, with **0 bypass/drop/gap** and the same **96-ms** delay. The final prototype's first reply arrived after **29.9 ms**, before old-process exit at **82.6 ms**. No sound device was opened.
- ✅ **Cold continuation:** **206,624 input frames** were replayed from the journal without queue drops, processing errors or state divergence after recovery. Two consecutive replacements also preserved the original output outside the measured fallback/ramp intervals. ⏳ Cold recovery still used **200,032 fallback frames (4.17 s)** in the single-replacement test; this is not seamless recovery.
- ✅ **Cancellation and limits:** actual receiver preparation and active journal replay were observed before shutdown. STOP now interrupts preparation before signal warmup completes; **384 private-pipe cases** passed with stable handle count after initialization. An isolated denied-memory build exited on timeout instead of waiting indefinitely. These are private CPU tests, not kernel fault injection.
- ✅ **Reset race fixed:** an epoch change between render and reply publication cancels the old reply instead of terminating the worker with an ABI error. **585,216 frames** match original Dolby across normal/irregular blocks and reset. **128 isolated queue/journal epoch cases** preserved **131,072 fresh frames**, rejected stale replies and retained real ABI-error checks with zero handle growth.
- ✅ **MiSound contract:** the original static module `0x1000a110` is `Mi3DAudioMappingSpkWrapper`, with a four-byte parameter `0x1000a130`. Its known default and code identity were qualified; this does not prove speaker-EQ resource loading or Windows DSP processing.
- ⏳ **Current work:** worker exit with resource cleanup, receiver failure and ON/OFF through recovery and ordinary-application qualification. MiSound speaker-module graph/control and supported vendor SMMU cleanup remain open; continuous FastRPC stays disabled.
- ❌ **Unconfirmed:** original MiSound processing/DSP ACK, hardware PCM24, Atmos objects and acoustic crackle elimination. No playback or acoustic test was performed in this cycle.

[Status](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

</details>

<details>
<summary>2026-12-03 — Cycle88: original Dolby state through early CPU recovery</summary>

- ✅ **Digital recovery prototype:** all **196,608 frames** match continuous original Dolby through one private CPU-worker replacement, with zero bypass/drop/gap frames and the same **96-ms** delay. The new reply arrived after **21.4 ms**, before old-process rundown completed at **95.8 ms**. This test opened no sound device.
- ✅ **State integrity:** a completed snapshot followed by failure before reply publication now preserves the last acknowledged state. The failing control and repaired **1,318,912-byte** state were checked independently; ownership, resource identity and pending PCM passed the isolated ARM64 fixture.
- ⏳ **Current work:** cold recovery without a ready spare, cancellation/receiver failure and ordinary-application playback qualification. Supported SMMU cleanup and the original MiSound Windows ADM/resource graph remain in progress; continuous FastRPC is disabled.
- ❌ **Unconfirmed:** original MiSound processing/DSP ACK, hardware PCM24, Atmos objects, sustained qualification and acoustic crackle elimination. Digital correctness is not an acoustic result.

[Status](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

</details>

<details>
<summary>2026-12-03 — Cycle87 / Lab64: Dolby recovery without blocking journal writes</summary>

- ✅ **Broker journal:** disk writes and flushes now run outside worker supervision. With an isolated 300-ms writer delay, 2,001 snapshots were accepted in **0.36 ms total**; latest-value delivery, write errors and 128 shutdown cycles passed without handle growth.
- ✅ **Original Dolby:** **585,216 frames** match the reference across normal/irregular blocks and reset, with zero bypass or unexpected frames. Processing and the **96-ms** audio delay are preserved.
- ✅ **Quiet playback:** one CPU-worker replacement produced **51,200 fresh frames**, zero new bypass/drop frames and a further 15 seconds of stable playback. This is a bounded playback result, not acoustic crackle qualification.
- ⏳ **Current work:** preserving original adaptive state through delayed worker recovery, supported cleanup of the SMMU leak and a compatible Windows ADM/resource graph for original MiSound. Continuous FastRPC remains disabled.
- ❌ **Unconfirmed:** original MiSound processing/DSP parameter ACK, hardware PCM24, Atmos objects, extended qualification and acoustic crackle elimination.

[Status](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

</details>

<details>
<summary>2026-12-03 — Cycle86: preserving PCM through Dolby worker recovery</summary>

- ✅ **Worker recovery:** input PCM stays in the queue until its processed reply is published. In the checked quiet worker-restart scenario, new bypass frames decreased from **1,024 to 0**; **51,200 fresh frames** and a further 15 seconds of stable playback were verified. Audio delay remains **96 ms**.
- ✅ **Digital correctness:** the final candidate preserves original Dolby output for **196,608 frames**. Four interruption windows, partial requests, cursor wrap and queue-full refusal passed **407,930 assertions** on the isolated ARM64 fixture.
- ✅ **DSP memory cause localized:** a lossless trace and offline driver analysis link **16 × 96 bytes per checked NN execute** to an allocated GUID string without cleanup in SMMU. The stock registered-buffer backend is incompatible with the current driver. This identifies the cause; the vendor memory leak is still unresolved.
- ✅ **Mixed applications:** a 60-second quiet two-application test with one service restart completed with zero new bypass/drop/forward-gap frames and zero new DSP calls.
- ⏳ **Current work:** preserving original adaptive Dolby state across worker replacement, extended playback and a compatible Windows ADM/resource path for original MiSound. Continuous FastRPC remains disabled.
- ❌ **Unconfirmed:** original MiSound processing/DSP parameter ACK, hardware PCM24, Atmos objects, 30-minute qualification and acoustic crackle elimination.

[Status](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

</details>

<details>
<summary>2026-12-03 — Cycle85: Dolby service continuity and DSP memory safety</summary>

- ✅ **Original Dolby:** exact QMF/FFT output and state, 331,776 checked frames; matched median **17.60 → 13.19 ms (25.1%)**. Audio delay remains **96 ms**.
- ✅ **Service recovery:** three quiet restarts kept the same processing worker with fresh frames and zero new bypass/drop/forward-gap frames. A further **3-minute two-application test** with a restart also passed. A bounded frontend outage no longer stops an already owned CPU stream.
- ✅ **Application formats:** nine real PCM16/PCM24/Float32 × 44.1/48/96-kHz cases passed, **864,256 processed frames**, without new bypass/drop/forward gaps. The shared engine uses 48 kHz / Float32; hardware PCM24 is unconfirmed.
- ✅ **Safe rollback:** streamed SHA256 verification and real return to verified processing preserve the bounded recovery policy and DSP safety block.
- ⏳ **Current work:** retained FastRPC kernel allocation and an owning Windows ADM graph for original MiSound. Measured growth is **1,536 bytes per request**; continuous RPC processing remains disabled while original Dolby runs on the CPU. Original MiSound code and all five resource files are available, but live parameter ACK and processing remain unconfirmed.
- ❌ **Unfinished:** full DSP/MiSound processing, seamless worker-crash recovery, 30-minute qualification, hardware PCM24, Atmos objects and acoustic crackle confirmation.

[Status](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

</details>

<details>
<summary>2026-12-02 — Cycle84: factory EQ chain and Dolby processing headroom</summary>

- ✅ **Digital EQ → original Dolby:** factory CDSP EQ matches the independent reference within 1.05×10⁻⁹; 196,608 following Dolby frames are byte-exact against the original renderer on the same captured PCM. This remains a compatible SOS alternative, not original MiSound.
- ✅ **IPC correctness:** timely DSP output survives a delayed reader wakeup without extending the deadline. Three isolated host timeout fixtures preserved 102,400 source frames in order exactly once; no FastRPC fault was injected.
- ✅ **Original Dolby CPU prototype:** a bounded native harmonic function preserves output and processing state in nine digital cases / 331,776 frames. Matched median block time: 18.40 → 17.64 ms (4.1%). [Own sources and measured scope](../../prototypes/cycle84/README.md).
- ⏳ **Current work:** sustained factory EQ in ordinary applications. A 90-second quiet pilot passed, but extended qualification remains incomplete: the original Dolby processing stage still exceeds its 21.333-ms budget. Further processing headroom and recovery need verification; the historical system RPC timeout cause remains unproven.
- ❌ **Unfinished:** original MiSound module/ADM graph, hardware PCM24, Atmos objects and acoustic crackle elimination. Digital correctness and a short quiet pilot do not establish those features.

[Cycle84 results](../CYCLE84.md) · [Status](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

</details>

<details>
<summary>2026-12-02 — Factory EQ on Hexagon: working prototype</summary>

- ✅ **Factory EQ on CDSP:** 8 SOS sections and 9 scales from Xiaomi resources process PCM and filter state on Hexagon. This is a compatible alternative; original MiSound arithmetic remains unconfirmed. OFF returns source PCM exactly; ON matches an independent digital reference.
- ✅ **Playback:** 15- and 20-minute quiet tests, factory DSP prototype alongside VLC and Chrome; 787,583 DSP blocks. No new APO drop/fallback frames in continuous streams, empty queues or DSP errors. Latest RPC p99: 1.150 ms; RPC calls above the block period: 18, without stream loss.
- ✅ **EQ switching and Dolby:** 18 EQ ON/OFF transitions preserve DSP state; Dolby matched its digital reference for 585,216 frames. Fresh processing after a Dolby restart was verified; fallback in the checked scenario was 0.218 s. DSP deadline clock disagreement was fixed.
- ⏳ **Current work:** persistent factory DSP EQ in ordinary application playback, per-stream state and recovery. Neutral system DSP exceeded its 8-ms deadline 1 time(s) during the 20-minute test; the RPC delay cause remains under investigation and source PCM was preserved. The original MiSound module and audio ADSP/ADM loader remain unconfirmed.
- ❌ **Unfinished:** full original MiSound, hardware PCM24, Atmos objects and acoustic crackle elimination on demanding music. Quiet digital/streaming checks do not establish those results.

[Results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

</details>

<details>
<summary>2026-12-02 — Sustained DSP playback and Dolby recovery</summary>

- ✅ **Hexagon CDSP → original Dolby:** 15- and 20-minute quiet VLC + Chrome tests, 98,320 fresh DSP blocks. No new APO dry/drop/gap frames or FastRPC errors; DSP deadline misses: 1. The DSP operation remains neutral Mul_f unity.
- ✅ **Dolby:** output matches the original digital reference. ON/OFF and recovery with fresh frames were verified; service-restart fallback decreased from 2.677 s to 0.276 s in the checked scenario. Telemetry serialization is faster; DSP buffer ownership was verified.
- ⏳ **MiSound:** factory resources and the original ARM64 parameter descriptor are verified. Current work: original DSP module loading, a compatible graph and confirmed parameter application.
- ❌ **Unconfirmed:** original MiSound DSP processing, hardware PCM24, Atmos objects and acoustic crackle elimination on demanding music.

[Results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

</details>

<details>
<summary>2026-12-02 — Hexagon in ordinary application playback</summary>

- ✅ **Applications → APO → Hexagon CDSP → original Dolby:** VLC and Chrome played simultaneously. The 60-second quiet test verified **2,871 fresh DSP blocks**, with no new APO drops, dry frames or worker gaps. The DSP operation is currently neutral Gain 1.0.
- ✅ Original Dolby output matches its digital reference for normal/irregular blocks and reset. CAPX ON/OFF, pause/resume and processing recovery after worker, Dolby and DSP restarts work in the checked scenarios.
- ⏳ Current work: rare DSP deadline overruns, seamless Dolby recovery (**about 2.68 s** fallback remains after service restart), system effect visibility and the original MiSound graph.
- ❌ Original MiSound DSP, hardware PCM24 and Atmos objects are unfinished. Acoustic crackle elimination on demanding loud music is not confirmed.

[Results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

</details>

<details>
<summary>2026-12-02 — Hexagon block processing and playback</summary>

- ✅ **512 PCM16 samples per RPC** work; 256/1024/2048 blocks were also checked. For 512: p95 **0.749 ms**, p99 **0.909 ms** in sustained testing.
- ✅ **Gain and stereo FIR on Hexagon CDSP** match the reference. The test DSP → WASAPI → Dolby path played a quiet signal for **60 seconds**, with no queue misses or new Dolby drops; RPC p99 **1.117 ms**.
- ⏳ Current work: the DSP path for ordinary applications and original MiSound; demanding-passage crackle and seamless Dolby recovery. The current DSP playback path is in a test application.
- ❌ Original MiSound DSP, hardware PCM24 and Atmos objects are unfinished. Acoustic crackle elimination is not confirmed.

[Results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

</details>

<details>
<summary>2026-12-02 — Qualcomm Hexagon DSP connection</summary>

- ✅ Windows ARM64 → FastRPC → Hexagon → Windows works: all 256 PCM16 samples returned exactly, with matching hashes; median RPC **0.310 ms**.
- ✅ 3,573 DSP requests over 60 seconds alongside two quiet Dolby playback clients: correct responses, no new fallback, drops or worker gaps.
- ⏳ Current work: block PCM transfer and a compatible MiSound DSP graph; demanding-passage crackle and seamless Dolby recovery.
- ❌ MiSound DSP, hardware PCM24 and Atmos objects are unfinished. The FastRPC prototype is not yet a real-time music processing path.

</details>

<details>
<summary>2026-12-02 — more processing headroom for Dolby</summary>

- ✅ Original Dolby stereo processing is preserved. In a matched digital comparison, median block time decreased **18.47 → 16.37 ms (11.4%)**, with identical output and processing state.
- ✅ Two quiet application streams, ON/OFF and processing recovery work in the checked scenarios. Five-minute quiet playback completed without detected dropouts.
- ⏳ Current work: demanding loud-passage crackle, seamless recovery, extended stability and real MiSound processing through Qualcomm DSP.
- ❌ MiSound DSP, hardware PCM24 and Atmos objects are unfinished.

</details>

<details>
<summary>2026-12-02 — faster Dolby recovery</summary>

- ✅ Four-speaker PCM16 playback, stereo L/R, channel rotation and Dolby stereo processing work in the checked scenarios.
- ✅ In a matched quiet comparison, failure fallback after a background-processing interruption decreased **from 3.47 to 2.68 s**. No new dropouts occurred after processing resumed.
- ⏳ Current work: seamless recovery, demanding loud-passage crackle, extended sound stability and real MiSound processing through Qualcomm DSP.
- ❌ MiSound DSP, hardware PCM24 and Atmos objects are unfinished.

[Results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

</details>

<details>
<summary>2026-12-02 — Audio status</summary>

- ✅ **Working:** four-speaker PCM16 playback, stereo L/R and automatic channel rotation; Dolby stereo, ON/OFF and mixed application streams.
- ✅ **Working:** Dolby resumes processing after an interruption. Two quiet streams played for five minutes without detected dropouts.
- ⏳ **Current work:** crackle on demanding loud passages, extended sound stability, shorter recovery interruptions and real MiSound processing through Qualcomm DSP.
- ❌ **Not ready:** MiSound DSP processing, hardware PCM24 and Atmos objects.

[Results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

</details>

<details>
<summary>2026-12-02 — Dolby: steady processing</summary>

- ✅ Dolby processing, ON/OFF, Normal/RAW, pauses and application-format changes work in the checked scenarios.
- ⏳ Loud-passage crackle and interruptions during recovery remain under investigation.

[Results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

</details>

<details>
<summary>2026-12-02 — Dolby: recovery after an interruption</summary>

- ✅ Dolby processing can resume in the same application and audio stream.
- ⏳ Crackle on demanding music and recovery interruptions remain unresolved.

[Results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

</details>

<details>
<summary>2026-12-02 — Dolby: preserving the active stream</summary>

- ✅ Audio resumes in the active application after a processing interruption.
- ⏳ Seamless recovery and sustained acoustic quality remain in progress.

[Results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

</details>

<details>
<summary>2026-12-02 — Dolby: pauses and formats</summary>

- ✅ Pause/resume, stream reset and different application formats work in the checked scenarios.
- ❌ Hardware PCM24 remains unfinished.

[Results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

</details>

<details>
<summary>2026-12-01 — Dolby: smoother recovery</summary>

- ✅ Recovery preserves stereo and controls abrupt level changes.
- ⏳ Extended acoustic confirmation on demanding music remains open.

[Results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7320167966)

</details>

<details>
<summary>2026-12-01 — Four-speaker stereo and rotation</summary>

- ✅ Four-speaker L/R and normal/inverted rotations were provisionally confirmed by listening.
- ⏳ Crackle and distortion on demanding passages remain in progress.

[Results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7318571860)

</details>

<details>
<summary>2026-12-01 — Dolby for mixed application streams</summary>

- ✅ Multiple application streams share Dolby processing after the Windows mixer.
- ⏳ Extended stability and acoustic quality remain in progress.

[Results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7316768473)

</details>

<details>
<summary>2026-12-01 — Factory sound level</summary>

- ✅ Factory sound level was confirmed by a quiet acoustic comparison; calibration and amplifier protection are preserved.
- ⏳ Wider acoustic qualification remains in progress.

[Results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7314093201)

</details>

<details>
<summary>2026-11-26 — Dolby stereo</summary>

- ✅ Original Dolby stereo processing was verified.

</details>
