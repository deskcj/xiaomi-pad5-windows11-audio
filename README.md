# Xiaomi Pad 5 audio · Windows 11 ARM64

[![English](https://img.shields.io/badge/English-2f81f7?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHJlY3Qgd2lkdGg9IjYwIiBoZWlnaHQ9IjM2IiBmaWxsPSIjMDEyMTY5Ii8%2BPHBhdGggZD0iTTAgMCA2MCAzNk02MCAwIDAgMzYiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMCIvPjxwYXRoIGQ9Ik0wIDAgNjAgMzZNNjAgMCAwIDM2IiBzdHJva2U9IiNDODEwMkUiIHN0cm9rZS13aWR0aD0iNCIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMiIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI0M4MTAyRSIgc3Ryb2tlLXdpZHRoPSI2Ii8%2BPC9zdmc%2B)](README.md) [![Русский](https://img.shields.io/badge/%D0%A0%D1%83%D1%81%D1%81%D0%BA%D0%B8%D0%B9-d0d7de?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHBhdGggZmlsbD0iI2ZmZiIgZD0iTTAgMGg2MHYxMkgweiIvPjxwYXRoIGZpbGw9IiMwMDM5QTYiIGQ9Ik0wIDEyaDYwdjEySDB6Ii8%2BPHBhdGggZmlsbD0iI0Q1MkIxRSIgZD0iTTAgMjRoNjB2MTJIMHoiLz48L3N2Zz4%3D)](docs/README.ru.md)

Experimental audio project for Xiaomi Pad 5 (nabu): four CS35L41 speakers, Dolby and Qualcomm DSP.

[![Support via DonationAlerts](https://img.shields.io/badge/Support-DonationAlerts-orange?style=for-the-badge)](https://www.donationalerts.com/r/deskcj) [![Telegram](https://img.shields.io/badge/Contact-Telegram-26A5E4?style=for-the-badge&logo=telegram&logoColor=white)](https://t.me/deskcj) [![Send an email](https://img.shields.io/badge/Contact-Email-D14836?style=for-the-badge&logo=gmail&logoColor=white)](mailto:deskcj@gmail.com)

## What works and current work

**The OEM Windows PCM copy path is verified. Original MiSound has not been demonstrated on the DSP. There is no public release.**

- ✅ **Previously verified on the tablet:** PCM16, four speakers, L/R and rotation in the tested positions, original Dolby processing.
- ✅ **Actual QCAUD parent verified:** the independent observer's HOST catalog activation passed. Parent-scoped creation recreated endpoint IDs and is now blocked; system AudioDG manager delivery remains unverified.
- ✅ **Locally built candidate:** The latest private main baseline is Cycle406: OEM ABI/IRQL corrections, WaveRT/PortCls request guards and 20 EWDK ARM64 objects. This does not confirm physical D0 or DSP execution.
- ✅ **OEM Windows PCM copy-submit verified:** 2,880 silent frames accepted through QCAUD; padding drained and cleanup succeeded. This does not prove DSP processing or acoustics.
- ⏳ **Custom kernel DMA integration blocked:** no qualified independent D0/DMA/MDL/coherency and callback-retirement contract. Native backend remains disabled.
- ❌ **Still unconfirmed:** active ADM playback graph, original MiSound resource loading, genuine DSP ACK, processed DSP PCM and MiSound speaker output; hardware PCM24, Atmos and acoustic crackle elimination.
- ⏳ **Qualcomm access response received:** support directs information beyond public resources to a Sales Account Manager and an established business relationship. The matching Windows SM8150 PCM/D0/DMA/callback owner contract has not been supplied; company entitlement and BSP availability remain unconfirmed. [Access process](https://www.qualcomm.com/support/working-with-qualcomm) · [Status report](docs/results/audio-qualcomm-access-status-2026-12-06.json).

<!-- audio-latest:start -->
## Latest result · 8 December 2026 · OEM Offload graph identified; original MiSound control still missing

- ✅ **Real transport progress retained:** three ARM64 UWP probes previously submitted one silent 960-frame 48kHz stereo PCM16 packet each. Windows accepted 2880 frames, and the OEM traces contained token-matched ASM map, WRITE_DONE and ADM OPEN reply headers. These remain header observations; complete successful DSP replies and DSP-processed frames are unconfirmed.
- ✅ **New code and ARM64 build:** added a source-qualified OEM graph decoder to the private offline trace reader. The EWDK ARM64 build passed; it decoded the retained hardware trace and preserved the complete raw export byte for byte. No unchanged audio test or new PCM launch was run.
- ✅ **Concrete graph finding:** all three retained captures show the same owner-selected topology, different from the original factory MiSound route. The decoded zero is an OEM HOST helper result, not a DSP status. The trace does not enumerate the topology's modules, so this difference alone does not prove MiSound module absence.
- ⏳ **Current dependency:** a supported owner-side way to select the original MiSound topology and load its modules/resources in the existing graph. The documented PCM client does not grant that control. Prior device-module manager and WPP startup-gate evidence was reused; repeating those queries or increasing ordinary trace verbosity would not resolve the dependency.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / successful genuine MiSound DSP ACK / DSP-processed MiSound PCM / MiSound playback. Original module instances and four-speaker MiSound remain0. Main kernel406/observer412 unchanged; custom native backend disabled; no new tablet audio or acoustic test. Sources, builds and raw traces remain private; releases0.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-offload-graph-status-2026-12-08.json)
<!-- audio-latest:end -->

<!-- audio-history:start -->
<details>
<summary><strong>Project history · 10 previous results</strong></summary>

<details>
<summary>2026-12-08 — Real UWP Offload PCM and ADSP response headers</summary>

## Latest result · 8 December 2026 · Real UWP Offload PCM and source-correlated ADSP response headers

- ✅ **Practical Nabu result:** three changed ARM64 UWP probes each submitted one silent **48kHz stereo PCM16 packet,960 frames** through the supported Windows/OEM Offload client. **2,880 new Offload frames were accepted by Windows.** Latest Initialize/GetBuffer/ReleaseBuffer/Start/Stop all succeeded; the managed buffer contained960 frames, source clock reached the20ms packet duration, and the client exited normally. These are Windows client observations, not physical DMA geometry or DSP-processed frame counts.
- ✅ **Real OEM exchange observed:** three lossless WPP captures contain **three token-matched ASM map response headers, three WRITE_DONE headers and three OEM ADM OPEN response headers**. Their field layouts and real OEM ADSP ingress path were verified against the matching driver bytes. Header correlation is not a complete successful DSP ACK: reply payload status, buffer identity and original MiSound attribution remain unconfirmed.
- ✅ **Protection metadata:** read-only GetAudioEffects returned the standard **SPEAKER_PROTECTION effect enabled** in the initialized Offload client. No effect setter or amplifier adjustment was used. FX/catalog trees matched before/after all tests. This metadata does not independently validate factory calibration, acoustics or four-speaker MiSound output.
- ✅ **Actual code and build:** two private project tool sources changed; three EWDK ARM64 UWP builds passed. Early Padding0 was rejected as a duration witness; the current probe waits for the source clock and distinguishes an uninformative device-position counter from client lifetime. The earlier retained test window was closed normally after successful Stop; no native process was forced to exit. No unchanged HOST audio suite was replayed.
- ⏳ **Next:** capture and qualify complete DSP reply status/buffer identity, then establish the supported original MiSound module/resource entry in the live OEM graph. The public managed client leaves native DMA ownership with Windows/OEM. It does not qualify our custom WaveRT D0/MDL/DMA/SSR backend, which remains disabled.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resources loaded / successful genuine MiSound DSP ACK / DSP-processed MiSound PCM / MiSound playback. Original module instances and four-speaker MiSound also remain0. Main kernel406/observer412 unchanged; releases0; sources, builds and raw traces stay private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-offload-pcm-exchange-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Offload mapping ownership and retirement boundary</summary>

## Latest result · 8 December 2026 · Offload reaches ASM memory binding; safe ownership is still unresolved

- ✅ **Concrete route established:** the admitted OEM Offload stream uses the existing QCADCM/ASM shared-memory mapping path. Its expected map response and returned memory handle are identified in the matching OEM files. This is verified file analysis; no request or DSP response was obtained on hardware.
- ✅ **Retirement blocker narrowed:** the actual Offload CLOSE drops internal provider errors. Its final cleanup frees notification-list nodes under a spinlock; that function supplies no independent callback/DMA retirement wait. It cannot qualify buffer reclamation. The finding does not prove a runtime crash or rule out external serialization.
- ✅ **New alternative checked:** reviewed 10 newer [QcomAudio commits](https://github.com/SharkyWoA/QcomAudio/compare/da417b121c3d581faacd46078cc011949765397b...7057c8fbf509ecee7ebf5c68aa9eae362eea5c66) and verified two exact source blobs locally. The updated SM8550/AudioReach path still uses manual SMMU identity bypass and ignores selected shutdown failures/timeouts. It supplies no supported Nabu D0/MDL ownership grant and was not integrated or executed.
- ⏳ **Next dependency:** a supported owner-side D0/PMDL contract that retains partial-failure mappings and independently confirms ASM CLOSE plus callback/DMA retirement. The previously measured **48kHz stereo PCM16, 5ms–2s Offload limits** remain valid; they were not repeated and do not authorize PCM submission.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original module instances and four-speaker MiSound remain 0. This step changed four local analysis tools, with **no main-driver change, new ARM64 build or hardware/audio test**. Kernel406/observer412 retained; native backend disabled; releases0; code/binaries private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-offload-ownership-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Media Offload PCM format and duration limits</summary>

## Latest result · 8 December 2026 · Media Offload accepts stereo PCM16 and a 5ms–2s buffer range

- ✅ **Measured on Nabu:** the new ARM64 UWP probe successfully set Media offload properties, confirmed exact **48kHz / stereo L/R /16 significant and word bits**, and queried event-driven buffer limits of **5ms minimum,2s maximum**. All three Windows API results were success. These are supported format and duration limits, not allocated DMA buffers or processed DSP frames.
- ✅ **Actual code and build:** extended the existing private UWP prototype; two project tool sources and two local runners changed. One changed EWDK ARM64 UWP package build passed. The previous capability query was not replayed. No audio initialization, PCM buffer acquisition, stream start or private OEM command occurred.
- ✅ **Result retained despite a reporting error:** the app saved a successful receipt. Its Python runner misdeclared the void COM cleanup function as returning HRESULT; the declaration was corrected and the existing receipt recovered without relaunching. Current FX/catalog hashes match the last saved428 snapshot; a direct429 before/after snapshot was not retained. Active Dolby/acoustics/LR/rotation/calibration regressions were not retested.
- ⏳ **Concrete next memory blocker:** matching OEM file analysis identifies an offload allocation call into private provider memory binding, followed by a success return that does not propagate the binding result. Complete ownership, allocation-error cleanup, physical D0 and callback/DMA retirement remain unproved. Next: trace that exact provider command and establish its supported owner contract before Initialize or the first silent PCM buffer.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resources loaded / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original module instances and four-speaker MiSound remain0. A Windows activation callback is not DSP ACK. Main kernel406 and observer412 unchanged; native backend disabled; releases0. Sources and binaries remain private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-offload-format-limits-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — UWP Media/Movie offload admission</summary>

## Latest result · 8 December 2026 · UWP Offload admitted on Nabu for Media and Movie

- ✅ **New tablet result:** the isolated ARM64 UWP prototype activated the real speaker audio client. `IsOffloadCapable` returned **true for Media and Movie, false for Other**. One genuine Windows activation callback arrived; the app exited naturally in938ms. FX/catalog trees matched before and after.
- ✅ **The previous access barrier is removed:** the earlier desktop query returned false. The supported UWP context now admits offload capability. This proves Windows eligibility; an active ASM/ADM graph, DMA transfer and DSP execution have not yet been demonstrated.
- ✅ **Concrete private work:** added package-reader and effective Temp-access diagnostics; three changed EWDK ARM64 inspector builds passed. The final file/token diagnostic and access probe passed. The existing427 UWP build was used without an unchanged rebuild. Its installed executable matched the qualified build. The local activation runner now checks installed bytes before launch.
- ✅ **Preservation:** ordinary Windows administrative deployment resolved the package-access refusal while system Temp ACL, security policy, trust store and audio endpoint remained unchanged. No driver install, reboot, buffer request, stream start, private OEM call or DSP command occurred. Active Dolby, acoustics, L/R/rotation and calibration were not retested.
- ⏳ **Next concrete step:** qualify Media offload properties and buffer geometry, then the actual OEM offload allocation/retirement path. Matching OEM file analysis shows LowLatencyRender uses a different native class from the previously blocked Host pull buffer. Ownership, physical D0, partial-allocation cleanup and callback retirement must be established before PCM.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original module instances and four-speaker MiSound remain0. The Windows activation callback is not a DSP ACK. Native backend disabled; releases0; source and binaries stay private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-uwp-offload-admission-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — UWP prototype and deployment barrier</summary>

## Latest result · 8 December 2026 · ARM64 UWP offload probe built; Windows deployment blocks the hardware check

- ✅ **Concrete code:** four private source files changed. Two EWDK ARM64 inspector builds and one fully validated ARM64 UWP probe package passed. The UWP probe uses the supported audio-client activation callback and asks about offload capabilities; it contains no audio initialization, buffer acquisition, playback or DSP command.
- ✅ **New measurements on Nabu:** the desktop token check reports `backgroundMediaPlayback` present (125ms); documented `AppCapability.CheckAccess` returns Allowed (156ms). FX/catalog trees matched after both measurements. These are Windows permission results, not ADSP evidence.
- ✅ **Useful path correction:** [Microsoft's offload architecture documentation](https://learn.microsoft.com/en-us/windows-hardware/drivers/audio/hardware-offloaded-audio-processing#application-impact) says desktop applications use the Host pin and cannot use hardware offload; UWP applications can opt in through WASAPI. A desktop Allowed capability therefore does not establish offload admission. The earlier Media/Movie/Other offload results remain false; they were not remeasured.
- ⏳ **Current executable blocker:** the isolated UWP package validates and its signature verifies using an already trusted local signer. Windows rejects deployment with **0x80070005 before application startup**, from both local storage locations and through native Windows PowerShell. The UWP query has not run. Next: determine the AppX staging authorization failure without changing security policy, then execute the activation-only probe.
- ⏳ **DSP integration still pending:** the independent physical D0, complete allocation-error cleanup, DMA ownership and callback retirement contract remains unqualified. Main kernel406 and observer DLL412 were not changed or rebuilt. No driver installation, endpoint change, trust-store change or reboot occurred. Active Dolby, acoustics, stereo/rotation and calibration were not retested.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original module instances and four-speaker MiSound remain0. Native backend disabled; releases0. Source, binaries and the test package stay private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-uwp-offload-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Hardware-engine flag and resource eligibility</summary>

## Latest result · 8 December 2026 · Hardware-engine flag confirmed; offload resource eligibility unresolved

- ✅ **Measured on Nabu:** the real OEM AudioEngine exposes Host0/Offload1/Loopback2. A new supported property-store read confirms **hardware-engine capability enabled, with no explicit local endpoint veto** (78ms). Nevertheless the earlier Windows offload query returned false for Media/Movie/Other.
- ✅ **Concrete implementation:** extended the existing private inspector with documented offload, AudioEngine-descriptor and endpoint-property reads. Across424/425, two tool source files changed; **four EWDK ARM64 tool builds and29 unique new HOST checks** passed. The latest step adds one build and9 checks. Main kernel406 and observer DLL412 remain unchanged; source and binaries remain private.
- ⏳ **Denial narrowed:** matching Windows file analysis locates AudioSrv's process/resource/category eligibility checks before hardware offload is accepted. The exact rule denying this client remains unconfirmed. A capability failure is not an ADSP rejection or DSP ACK. Next: identify the rejecting resource permission through a supported diagnostic path, then qualify PCM ownership and lifetime.
- ⏳ **Memory safety still blocks the independent buffer:** complete OEM allocation-error cleanup, physical D0, DMA mapping and callback retirement are not proved. No buffer GET, ACQUIRE/RUN, PCM submission, MiSound upload or DSP command was attempted.
- ✅ **Configuration preserved:** complete FX/catalog trees and Dolby service configuration/state matched. Dolby was already stopped; active Dolby, acoustic playback, stereo/rotation and calibration regressions were not measured. No installation, restart or policy change occurred.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resources loaded / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original module instances and four-speaker MiSound remain0; native backend disabled; releases0.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-offload-policy-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Speaker pull owner and actual provider handoff</summary>

## Latest result · 8 December 2026 · Real AudioEngine confirmed; Windows offload unavailable

- ✅ **New tablet evidence:** the actual OEM AudioEngine descriptor exposes **Host pin0, Offload pin1 and Loopback pin2**. The documented descriptor query passed in78ms. The installed offload profile includes stereo PCM48kHz/16bit/L/R.
- ❌ **Windows offload currently unavailable:** `IAudioClient2::IsOffloadCapable` returned success with **false** for Media, Movie and Other (109ms). An OEM offload pin is present, but that does not establish an available Windows offload stream or a working DSP graph.
- ✅ **Private implementation and ARM64:** added two documented discovery modes to the existing inspector. Two tool source files changed locally; three changed EWDK ARM64 tool builds and **20 unique new HOST checks** passed. Main kernel406 and observer DLL412 were not changed or rebuilt. No source or binary was published.
- ⏳ **Concrete memory blocker:** matching Microsoft PortCls analysis shows that a failed buffer allocation receives no FreeAudioBuffer callback; complete OEM partial-allocation cleanup is not proven. The STOP-only buffer experiment remains blocked. Next: identify the Windows offload eligibility check that fails despite the real offload pin, then qualify a supported PCM route and its D0/memory/callback lifetime.
- ✅ **Preservation measured:** complete FX/catalog trees and Dolby service configuration/state matched. Dolby was already stopped; active Dolby, acoustics, stereo/rotation and calibration regressions were not measured. No audio stream was initialized, PCM submitted, buffer obtained or state changed.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resources loaded / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original module instances and four-speaker MiSound remain0; native backend disabled; releases0.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-engine-offload-status-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Speaker pull owner and actual provider handoff</summary>

## Latest result · 8 December 2026 · Actual speaker pull path identified; ADSP execution still unconfirmed

- ✅ **New practical result on Nabu:** the updated ARM64 inspector reads the device parameter key of the verified QCAUD owner. DEFAULT uses **LowLatencyPullMode**, RAW uses **UltraLowLatencyWithDevicePPPullMode**; both profiles match **48 kHz, two channels, 16 significant/word bits and L/R**. The new inventory passed in63ms; no stream or buffer was created.
- ✅ **Private implementation/build:** two tool files changed locally; one EWDK ARM64 build and18 new parser/profile checks passed. OEM file analysis correlates those installed profiles with the same speaker stream class and its retained PortCls memory owner. Its buffer descriptor setup/clear are local MDL operations; **they are not ASM OPEN/CLOSE or DSP ACK**. Kernel406 and observer DLL412 were not rebuilt.
- ⏳ **Current blocker:** prove physical D0, the actual provider mapping/completion contract, genuine ASM results and callback/DMA retirement through the now-located stream handoff. Actual buffer GET and state SET remain blocked, native backend disabled. FX/catalog and Dolby service state/configuration matched; Dolby was already stopped before this inspection. Active Dolby, acoustic playback, rotation and calibration regression were not tested.
- ✅ **Further file qualification423:** located the actual ACQUIRE worker and first provider handoff of both PCM and position descriptors. The outer STOP/CLOSE path can discard an internal close error. Therefore a successful KS STOP is **not an independent DMA/callback retirement fence**. This finding is file analysis only; no new state transition, device command, build or hardware test was performed423.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original module instances and four-speaker MiSound also remain0. Source, builds, firmware, raw analysis and factory resources stay private; releases0.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-speaker-pull-owner-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — OEM STOP-pin WaveRT support verified; actual buffers still blocked</summary>

## Latest result · 8 December 2026 · OEM STOP-pin WaveRT support verified; actual buffers still blocked

- ✅ **Private code/build:** added the real broker-target selection to the existing OEM tool and exact WaveRT BASICSUPPORT to the owned-pin inspector. Three project files changed locally across419/420; four changed ARM64 tool builds passed. **23 new HOST admission checks** passed. Main kernel406 and observer DLL412 were not rebuilt.
- ✅ **Checked on Nabu:** broker selection reaches the previously tested **TopologySpeaker under QCAUD**; its unchanged module query was not repeated. A separate owned STOP pin then advertised GET support for **buffer, buffer with notifications and position register**. The pin opened and closed normally; instance count restored **0 → 1 → 0**. Complete FX-tree and catalog snapshots matched; no PCM, buffer GET or state SET was used.
- ✅ **Scope distinction:** original AudioDG has a separate module-manager path that duplicates its handle. This source result does not prove a supplied live manager, physical D0 or remote DMA/callback retirement. GET advertisement does not admit allocation; the tool still rejects actual WaveRT buffer GET and all DSP/module commands.
- ⏳ **Next blocker / current audio status:** qualify the actual OEM allocator/free callbacks, D0 and remote DMA/SSR retirement before taking one buffer. **NabuDolbyRuntime was already stopped before this metadata probe; its state/configuration were preserved.** No acoustic or active Dolby/stereo/calibration regression check was performed.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original instances and four-speaker MiSound also remain0. Native backend disabled; releases0. Source, builds, raw analysis and factory resources remain private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-owned-wavert-support-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Original Windows module-command route identified</summary>

## Latest result · 8 December 2026 · Original Windows module-command route identified

- ✅ **New interface evidence:** the registered module manager is supplied by Windows.Media.Devices.dll. Matching public Microsoft symbols and the original image confirm the route: module manager → broker → **IKsControl / IOCTL_KS_PROPERTY**. Commands target an existing module's class and instance; this is not a raw APR or PCM/DMA import interface.
- ✅ **Critical success distinction:** Windows constructs a successful ModuleCommandResult after the broker operation succeeds. That status is **not a genuine ADSP ACK** and does not prove MiSound processing. This conclusion comes from original code, without sending a command.
- ✅ **Verification:** **10 original methods / 1,602 instruction words** checked. Three new EWDK ARM64 **HOST file readers** built. No main-driver or observer-DLL source change/build in this step; baselines remain406 and412. Unchanged audio/HOST suites were not replayed.
- ⏳ **Actual missing dependency:** identify the broker's exact OEM target and a supported original module descriptor/command provider there, plus MiSound resource/reply protocol. Installing an observer alone cannot create a DSP MiSound module. The earlier missing-module results remain scoped to their tested targets. No new audio-device, PCM or acoustic test occurred in this step; the preserved tablet discovery result remains417.
- ❌ **Original MiSound: 0 / 0 / 0 / 0** — resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound playback. Original modules and four-speaker MiSound remain **0**. Native backend disabled; releases **0**. Sources, binaries, raw analysis and resources remain private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-module-command-route-2026-12-08.json)

</details>

</details>
<!-- audio-history:end -->

## Public releases

**No public release is available.** The five old experimental releases and their packages have been withdrawn. Old public driver sources and prototypes have also been removed while the current implementation is being developed.

## Disclaimer

This is an independent community project. Company and product names identify the hardware and technologies involved.

> Experimental kernel drivers are provided as is. Back up Windows and keep a recovery method available before installing a test build.
