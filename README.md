# Xiaomi Pad 5 audio · Windows 11 ARM64

[![English](https://img.shields.io/badge/English-2f81f7?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHJlY3Qgd2lkdGg9IjYwIiBoZWlnaHQ9IjM2IiBmaWxsPSIjMDEyMTY5Ii8%2BPHBhdGggZD0iTTAgMCA2MCAzNk02MCAwIDAgMzYiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMCIvPjxwYXRoIGQ9Ik0wIDAgNjAgMzZNNjAgMCAwIDM2IiBzdHJva2U9IiNDODEwMkUiIHN0cm9rZS13aWR0aD0iNCIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMiIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI0M4MTAyRSIgc3Ryb2tlLXdpZHRoPSI2Ii8%2BPC9zdmc%2B)](README.md) [![Русский](https://img.shields.io/badge/%D0%A0%D1%83%D1%81%D1%81%D0%BA%D0%B8%D0%B9-d0d7de?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHBhdGggZmlsbD0iI2ZmZiIgZD0iTTAgMGg2MHYxMkgweiIvPjxwYXRoIGZpbGw9IiMwMDM5QTYiIGQ9Ik0wIDEyaDYwdjEySDB6Ii8%2BPHBhdGggZmlsbD0iI0Q1MkIxRSIgZD0iTTAgMjRoNjB2MTJIMHoiLz48L3N2Zz4%3D)](docs/README.ru.md)

Experimental audio project for Xiaomi Pad 5 (nabu): four CS35L41 speakers, Dolby and Qualcomm DSP.

[![Support via DonationAlerts](https://img.shields.io/badge/Support-DonationAlerts-orange?style=for-the-badge)](https://www.donationalerts.com/r/deskcj) [![Telegram](https://img.shields.io/badge/Contact-Telegram-26A5E4?style=for-the-badge&logo=telegram&logoColor=white)](https://t.me/deskcj) [![Send an email](https://img.shields.io/badge/Contact-Email-D14836?style=for-the-badge&logo=gmail&logoColor=white)](mailto:deskcj@gmail.com)

## What works and current work

**Native integration is blocked. Original MiSound has not been demonstrated on the DSP. There is no public release.**

- ✅ **Previously verified on the tablet:** PCM16, four speakers, L/R and rotation in the tested positions, original Dolby processing.
- ✅ **Locally built candidate:** WaveRT/PortCls ownership and request guards are retained at Cycle319; EWDK ARM64 build passed with 17 objects. This does not confirm physical D0 or DSP execution.
- ❌ **Native DMA integration blocked:** no qualified OEM per-client PCM/DMA/D0 and callback-retirement contract. The checked alternatives cannot safely enable the native backend.
- ❌ **Still unconfirmed:** active ADM playback graph, original MiSound resource loading, genuine DSP ACK, processed DSP PCM and MiSound speaker output; hardware PCM24, Atmos and acoustic crackle elimination.
- ⏳ **Qualcomm access response received:** support directs information beyond public resources to a Sales Account Manager and an established business relationship. The matching Windows SM8150 PCM/D0/DMA/callback owner contract has not been supplied; company entitlement and BSP availability remain unconfirmed. [Access process](https://www.qualcomm.com/support/working-with-qualcomm) · [Status report](docs/results/audio-qualcomm-access-status-2026-12-06.json).

<!-- audio-latest:start -->
## Latest result · 7 December 2026 · New WaveRT capture candidate checked

- ✅ **New source evidence:** the [Fold3 WaveRT capture implementation](https://github.com/agcarbajo/Port-Windows-11-Galaxy-Z-Fold3/commit/4914772a6bec56d7cd91a8f3cc9f946a5abab707) was verified against five exact Git blobs, including its compiled session script. It copies PCM from a separate DSP buffer into a 48 kHz / 16-bit / mono WaveRT ring. Its streaming completion queue now publishes the payload under the same lock used by the consumer. The author's SM8350 microphone result has not been reproduced by this Nabu project.
- ⏳ **Concrete integration blocker:** the script creates ASM mappings, while memory reclamation tracks AFE mappings. An ASM unmap failure can pass the local release guard without proving remote DMA retirement. Thread-reference failure and an ignored stop-wait timeout also leave lifetime questions unresolved. No supported Nabu D0/DMA/MDL/copy-submit and callback/cancel/SSR contract has been established.
- ❌ **No new main-driver code, ARM64 build or tablet audio test:** this candidate was not executed, compiled or imported. The last main EWDK ARM64 build remains **Cycle319, 17 objects**; the last diagnostic build is **Cycle373, 1 object**. Native backend remains disabled.
- ❌ **MiSound hardware counters remain 0 / 0 / 0 / 0:** original resource loads, genuine DSP ACK, DSP-processed PCM frames and playback through MiSound. New code evidence has not produced hardware progress. IFR capture is still below its required C: reserve of 1 GiB; available commit headroom passed at this observation. Factory calibration/protection are preserved. Sources and builds stay private; releases **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Report](docs/results/audio-wavert-candidate-2026-12-07.json)
<!-- audio-latest:end -->

<!-- audio-history:start -->
<details>
<summary><strong>Project history · 10 previous results</strong></summary>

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

</details>
<!-- audio-history:end -->

## Public releases

**No public release is available.** The five old experimental releases and their packages have been withdrawn. Old public driver sources and prototypes have also been removed while the current implementation is being developed.

## Disclaimer

This is an independent community project. Company and product names identify the hardware and technologies involved.

> Experimental kernel drivers are provided as is. Back up Windows and keep a recovery method available before installing a test build.


