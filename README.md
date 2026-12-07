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
## Latest result · 8 December 2026 · Real Windows effects query passed; stale EffectPack owner identified

- ✅ **New code and ARM64:** two private project files changed. A new read-only probe inspects endpoint properties and component ownership; the existing OEM tool now queries the published `IAudioEffectsManager` on its own shared stream. Three new EWDK ARM64 objects built successfully. No new kernel or observer-DLL build; no unchanged HOST suites replayed.
- ✅ **Checked on the tablet:** the effects-manager service and enumeration returned success and one enabled **speaker-protection** effect, identified against the Windows SDK. The stream was initialized and closed normally, without starting playback or submitting PCM. Complete FX-tree and catalog snapshots matched before/after. This is a Windows interface result, not MiSound execution or an acoustic test.
- ✅ **Specific registration blocker found:** the EffectPack index points to a root component that ConfigMgr cannot locate. A different, live QCAUD sibling exists, so a matching catalog declaration alone does not prove that the effective configuration uses it. Settings shows **Device Default Effects**; last-selection metadata is not a current-pack getter.
- ⏳ **Next:** qualify the supported component/index registration and configuration update path, preserving Dolby and speaker protection. Current observer delivery to AudioDG and the original MiSound module/resource command path remain unconfirmed. No effects toggles, endpoint recreation, driver replacement or reboot were used. Dolby/stereo/rotation/calibration regressions were **not measured**.
- ❌ **Original MiSound hardware remains 0 / 0 / 0 / 0:** resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound-path playback. Original module instances and four-speaker MiSound also remain **0**. Native backend disabled; releases **0**. Sources, builds and proprietary resources remain private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-effects-owner-2026-12-08.json)
<!-- audio-latest:end -->

<!-- audio-history:start -->
<details>
<summary><strong>Project history · 10 previous results</strong></summary>

<details>
<summary>2026-12-08 — Reversible Windows stream probes passed; AudioDG observer still unconfirmed</summary>

## Latest result · 8 December 2026 · Reversible Windows stream probes passed; AudioDG observer still unconfirmed

- ✅ **Practical tablet result:** two short silent streams each submitted **960 PCM frames** through the existing Windows/QCAUD path. Both drained and closed successfully. The separate observer registration and temporary FX additions were rolled back; the complete **12-key FX tree**, including three existing effect-settings contexts, matched its original baseline. This confirms **Windows stream submission**, not original MiSound DSP execution or acoustic playback.
- ✅ **Concrete private code/build progress:** seven project files changed. The binding transaction now checks and preserves the complete existing FX tree. A separate observer candidate logs construction, initialization entry/rejection and destruction; a HOST control distinguishes capture failure from missing AudioDG events. New EWDK ARM64 observer and probe builds passed, alongside **28 new HOST checks and 27 regression checks**. Main kernel baseline remains406; no new kernel build.
- ✅ **Trace evidence with clear limits:** the capture recorded the exact candidate's construction and destruction in the HOST control process, with no lost events. During the real Windows streams it recorded **0 observer constructions in AudioDG and 0 manager callbacks**. The HOST control is not a DSP ACK. Runtime AudioDG trust and effective SFX selection remain unconfirmed.
- ⏳ **Next integration dependency:** qualify the active effect configuration source and its supported update path. AudioSrv reads registered effect chains separately from raw endpoint FX writes; repeating the same raw SFX experiment will not establish a working observer. Working Dolby was not replaced. Acoustic, stereo/rotation and calibration regressions were **not measured**.
- ❌ **Original MiSound hardware: 0 / 0 / 0 / 0** — original resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound-path playback. Original module instances and four-speaker MiSound also remain **0**. Native backend disabled; releases **0**. Sources, builds and proprietary resources remain private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-observer-stream-probes-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Tablet catalog activation verified; observer binding corrected</summary>

## Latest result · 8 December 2026 · Tablet catalog activation verified; observer binding corrected

- ✅ **Real tablet result:** the isolated observer was activated through the existing project APO component catalog. Windows catalog registration, class creation, module-client interface and the exact retained DLL identity passed. References retired naturally; the complete catalog and endpoint FX baseline were restored. This is **HOST activation on the tablet**, with no AudioDG manager callback or DSP command.
- ✅ **Concrete private code progress:** four project files now implement the observer's separate component association, atomic three-property SFX binding and guarded inverse, immutable file admission, and a one-stream observation probe. A measured filesystem API incompatibility was corrected. New EWDK ARM64 tools were built; **27 actual registry-transaction fixture checks and 6 binding-admission checks passed**. Main kernel406 and observer DLL408 remain the retained baselines.
- ⏳ **Current integration blocker:** the live probe stopped before catalog/FX changes or PCM submission because an existing Windows audio session is active. It was left running. AudioSrv also caches effect-chain descriptors; a raw FX write does not establish selection of a new observer. Safe selection/refresh and actual AudioDG manager delivery remain unqualified. No reboot or forced process stop was used; production audio regressions were **not measured**.
- ❌ **Original MiSound hardware: 0 / 0 / 0 / 0** — original resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound-path playback. Original module instances and four-speaker MiSound playback also remain **0**. Native backend stays disabled; releases **0**. All sources, binaries, symbols and proprietary resources remain private.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-observer-binding-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Windows manager producer identified; existing APO catalog prototype built</summary>

## Latest result · 8 December 2026 · Windows manager producer identified; existing APO catalog prototype built

- ✅ **New matching Windows source evidence:** the installed AudioDG code creates a module manager through its broker and delivers it to APOs through `IAudioDeviceModulesClient`. Ten routine spans were checked against matching public Microsoft symbols and original ARM64 bytes. This identifies the mechanism; no callback to our observer has been observed.
- ✅ **Concrete integration candidate:** a fresh read-only tablet check found an existing project-owned APO component under QCAUD. Its catalog contains the working Dolby class and lacks the isolated observer registration. A prototype now targets only the observer's separate registration in this existing catalog, with atomic creation/cancellation and guarded removal. It creates no new PnP child.
- ✅ **Code/build/tests:** six project files changed privately. New EWDK ARM64 catalog inspection, fixed registration and catalog-client tools were built, alongside symbol/fixture tools. **59 new HOST checks passed**, including **20 parser checks** and **23 tests of actual Windows registry transactions in isolated HKCU fixtures**. Invalid/stale targets are rejected. No new kernel or observer DLL build; main406 and observer408 are preserved.
- ⏳ **Remaining integration step:** class resolution in the existing catalog is still untested. Actual AudioDG delivery, runtime trust/refresh and the original MiSound command/resource protocol remain unconfirmed. The working catalog and endpoint FX were not changed; this is a prepared candidate. Production audio regressions were **not measured**.
- ❌ **MiSound hardware: 0 / 0 / 0 / 0** — original resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound-path playback. Original runtime module instances and four-speaker MiSound playback also remain **0**. Sources, binaries, symbols and proprietary resources remain private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-existing-apo-catalog-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — Private ARM64 manager-session prototype tested; live ADSP path unconfirmed</summary>

## Latest result · 8 December 2026 · Private ARM64 manager-session prototype tested; live ADSP path unconfirmed

- ✅ **Code implemented privately:** the isolated observer now retains the supplied audio-module manager through a Windows agile reference. A generation change cancels stale reads; COM references are released outside the state lock. The existing PCM processing body is byte-identical to its prior source. Five project files changed locally; this public commit contains documentation only.
- ✅ **New verification:** observer EWDK ARM64 build passed in **10.812 s**. **56 new HOST checks** passed for manager/module lifetime, cross-apartment reads, replacement, cancellation, errors and the actual candidate DLL callback. **35 new HOST checks** passed for endpoint-generation validation and guarded rollback. These use fixture managers and do not prove AudioDG delivery or DSP execution.
- ✅ **Current endpoint metadata:** a fresh read-only check confirmed the existing render endpoint remains a direct QCAUD child and its FX payload matches the saved baseline. No live audio graph change was performed. Production audio regressions were **not measured** in this step.
- ⏳ **Selected path / blocker:** prioritize the existing AudioDG graph. Real system manager delivery, a stable component association/refresh, and the original MiSound module-command/resource-load protocol remain unconfirmed. The independent kernel path still lacks a qualified D0/SSR, DMA/import and remote callback-retirement contract; native backend remains disabled. Main kernel baseline stays **Cycle406**; no new kernel build was needed.
- ❌ **MiSound hardware: 0 / 0 / 0 / 0** — original resource loads / genuine ADSP ACKs / DSP-processed PCM frames / MiSound-path playback. Original module instances and four-speaker MiSound playback also remain **0**. Sources, builds and proprietary resources remain private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-manager-session-2026-12-08.json)

</details>

<details>
<summary>2026-12-08 — OEM teardown scope established; native PCM grant still missing</summary>

## Latest result · 8 December 2026 · OEM teardown scope established; native PCM grant still missing

- ✅ **New original-source findings:** the miniport's HOST destruction and per-device PnP removal path are now identified. Native remove locks, notification removal and WDF work-item flush protect different scopes. The examined work item enters shared loader setup; its completion is not a correlated DSP PCM/ACK event.
- ✅ **Unsafe candidate excluded:** the two examined special controls perform shared setup/cleanup. They provide no independent D0 hold/release contract and were not invoked. Primary Microsoft documentation confirms that modern PoRequestPowerIrp accepts either PDO or FDO; an unnecessary PDO-only change was rejected.
- ⏳ **Code/build:** new local read-only analysers and evidence were saved. **No main-driver source change or new ARM64 build in this step.** The retained main baseline remains **Cycle406: 20 EWDK ARM64 objects, 12.69 s**, with the previous ABI/IRQL fixes. Unchanged audio tests were not repeated.
- ⏳ **Exact missing dependency:** an independently owned native frontend and physical D0/SSR, PCM/MDL or qualified OEM copy, IOMMU/coherency, and remote DMA plus APR/ASM callback retirement. The internal OEM shutdown machinery does not grant those resources to our driver. Native backend remains disabled.
- ❌ **MiSound hardware: 0 / 0 / 0 / 0** — original resource loads / genuine ADSP ACK / DSP-processed PCM frames / MiSound-path playback. No new tablet audio test, installation, endpoint recreation or audio/calibration/protection change. Sources/builds/raw disassembly remain private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-oem-teardown-scope-2026-12-08.json)

</details>

<details>
<summary>2026-12-07 — OEM ownership checked; main interface safety corrected</summary>

## Latest result · 7 December 2026 · OEM ownership checked; main interface safety corrected

- ✅ **Private main-driver changes:** all five OEM command slots now retain their raw 32-bit result domain. Table acquisition rejects elevated IRQL before exposing pageable methods; native slot layout is checked. The public commit contains documentation only.
- ✅ **Fresh EWDK ARM64 build:** **20 kernel objects**, native linking and header/import checks passed in **12.69 s**. **11 ABI assertions** passed; the compiler rejected all **4 incorrect NTSTATUS callback types**. **12 retained original instruction sites** support the added result corrections. These are build/static checks, not DSP tests.
- ✅ **Concrete owner limitation:** configured frontend handles are shared through record counts. Their serialization is a kernel mutex, **not a D0 lease**. The checked internal host factory/configuration/destructor gives no independent DMA or DSP callback-retirement grant. Observed post-OPEN controls belong to the stock volume-control family; they do not load MiSound resources.
- ⏳ **Next prerequisite:** a supported independent frontend plus physical D0/SSR, owned PCM/MDL or qualified OEM copy, IOMMU/coherency and remote DMA/callback/cancel retirement. The native backend remains disabled. Cycle402's original factory PP preparation is retained.
- ❌ **MiSound hardware: 0 / 0 / 0 / 0** — original resource loads / genuine ADSP ACK / DSP-processed PCM frames / MiSound-path playback. No new tablet audio test or unchanged HOST audio suite was run. Existing audio configuration, Dolby, factory calibration and amplifier protection were not changed. Sources/builds remain private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-oem-frontend-ownership-2026-12-07.json)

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

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Forum findings](docs/results/audio-qualcomm-forum-findings-2026-12-07.json)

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

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-native-owner-contract-2026-12-07.json)

</details>

<details>
<summary>2026-12-07 — QCAUD parent verified; endpoint preservation failed</summary>

## Latest result · 7 December 2026 · QCAUD parent verified; endpoint preservation failed

- ✅ **Actual Nabu ownership identified:** the render endpoint, three audio endpoints in total and the working Dolby component share the same **QCAUD PnP parent**. A new read-only inspector was built with EWDK ARM64 (**1 object**) and passed its native metadata check in **125 ms**. The minimal independent-component INF also passed InfVerif.
- ❌ **Parent-scoped activation is not qualified as safe:** the temporary component's catalog activation, module-client interface, exact DLL identity and reference cleanup passed. However, Windows recreated all three audio endpoint IDs during the test. The temporary component was removed; this mutation path is now **blocked in code**. Finding the parent is not a D0/DMA grant.
- ✅ **Windows render path checked afterwards:** the new Speakers endpoint has status OK and its complete FX payload matches the previous snapshot. The retained, tested OEM copy client accepted **960 silent PCM16 frames**, drained padding and closed successfully; volume was unchanged. This verifies Windows rendering after endpoint recreation, not acoustics or DSP processing.
- ⏳ **Next blocker:** obtain system AudioDG manager delivery while preserving endpoint identity, active streams and the working effects graph. The old endpoint binding plan is stale. Main kernel remains **Cycle392, 17 ARM64 objects**; native backend stays disabled pending OEM D0/DMA/coherency/callback/cancel/SSR and original MiSound resource protocol.
- ❌ **MiSound remains 0 / 0 / 0 / 0:** original resource loads, genuine ADSP ACK, DSP-processed PCM frames and MiSound-path playback. No new acoustic or live Dolby-processing confirmation was obtained from the silent recovery check. Sources/builds remain private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-parent-catalog-preservation-2026-12-07.json)

</details>

<details>
<summary>2026-12-07 — Isolated Windows observer activation passed</summary>

## Latest result · 7 December 2026 · Isolated Windows observer activation passed

- ✅ **New Nabu result:** Windows activated the independent observer from an isolated device catalog. The loaded ARM64 DLL matched the expected hash, its module-client interface was available, and both registered interface IDs matched. All COM references retired before catalog revocation; the worker exited and the temporary device was removed. The audio-effects snapshot was unchanged.
- ✅ **Real local code and build:** a device-catalog inspector was implemented and built with EWDK ARM64 (**1 new object**, **1.50 s**). The native catalog test passed in **15.19 s**. The separate system IO identity reader has **38 targeted HOST checks** from Cycle397; live system delivery remains unverified. No unchanged PCM tests were repeated.
- ⏳ **Where we are:** the isolated Windows activation barrier is cleared. **AudioDG has not activated the observer or delivered a stream manager.** The next dependency is supported association with the actual audio parent and natural AudioDG activation, while preserving the working effects graph. An unrelated software-device catalog gives no D0/DMA permission.
- ⏳ **Custom driver integration:** latest retained main-kernel build is **Cycle392, 17 ARM64 objects**. Its native backend remains disabled until OEM D0, DMA/MDL or copy-submit, coherency and callback/cancel/SSR ownership are qualified. The known legacy effects query changes the OEM event subscription and is excluded from passive probing.
- ❌ **MiSound remains 0 / 0 / 0 / 0:** original resource loads, genuine ADSP ACK, DSP-processed PCM frames and MiSound-path playback. No DSP command, new PCM or acoustic test ran in this check. The earlier **2,880 accepted Windows frames** remain intermediate evidence. Factory calibration, amplifier protection and working Dolby settings were preserved. Sources/builds remain private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-observer-catalog-2026-12-07.json)

</details>

</details>
<!-- audio-history:end -->

## Public releases

**No public release is available.** The five old experimental releases and their packages have been withdrawn. Old public driver sources and prototypes have also been removed while the current implementation is being developed.

## Disclaimer

This is an independent community project. Company and product names identify the hardware and technologies involved.

> Experimental kernel drivers are provided as is. Back up Windows and keep a recovery method available before installing a test build.
