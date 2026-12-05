# Xiaomi Pad 5 audio · Windows 11 ARM64

[![English](https://img.shields.io/badge/English-2f81f7?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHJlY3Qgd2lkdGg9IjYwIiBoZWlnaHQ9IjM2IiBmaWxsPSIjMDEyMTY5Ii8%2BPHBhdGggZD0iTTAgMCA2MCAzNk02MCAwIDAgMzYiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMCIvPjxwYXRoIGQ9Ik0wIDAgNjAgMzZNNjAgMCAwIDM2IiBzdHJva2U9IiNDODEwMkUiIHN0cm9rZS13aWR0aD0iNCIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMiIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI0M4MTAyRSIgc3Ryb2tlLXdpZHRoPSI2Ii8%2BPC9zdmc%2B)](README.md) [![Русский](https://img.shields.io/badge/%D0%A0%D1%83%D1%81%D1%81%D0%BA%D0%B8%D0%B9-d0d7de?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHBhdGggZmlsbD0iI2ZmZiIgZD0iTTAgMGg2MHYxMkgweiIvPjxwYXRoIGZpbGw9IiMwMDM5QTYiIGQ9Ik0wIDEyaDYwdjEySDB6Ii8%2BPHBhdGggZmlsbD0iI0Q1MkIxRSIgZD0iTTAgMjRoNjB2MTJIMHoiLz48L3N2Zz4%3D)](docs/README.ru.md)

Experimental audio project for Xiaomi Pad 5 (nabu): four CS35L41 speakers, Dolby and Qualcomm DSP.

[![Support via DonationAlerts](https://img.shields.io/badge/Support-DonationAlerts-orange?style=for-the-badge)](https://www.donationalerts.com/r/deskcj) [![Telegram](https://img.shields.io/badge/Contact-Telegram-26A5E4?style=for-the-badge&logo=telegram&logoColor=white)](https://t.me/deskcj) [![Send an email](https://img.shields.io/badge/Contact-Email-D14836?style=for-the-badge&logo=gmail&logoColor=white)](mailto:deskcj@gmail.com)

## What works and current work

**Engineering progress is real; original MiSound has not yet been demonstrated on the DSP. There is no public release.**

- ✅ **Previously verified on the tablet:** PCM16, four speakers, L/R and rotation in the tested positions, original Dolby processing.
- ✅ **Locally built candidate:** WaveRT/PortCls ownership and request guards are retained at Cycle288; EWDK ARM64 build passed with 17 objects. This does not confirm physical D0 or DSP execution.
- ❌ **Native DMA integration blocked:** no qualified OEM per-client PCM/DMA/D0 and callback-retirement contract. The checked alternatives cannot safely enable the native backend.
- ❌ **Still unconfirmed:** active ADM playback graph, original MiSound resource loading, genuine DSP ACK, processed DSP PCM and MiSound speaker output; hardware PCM24, Atmos and acoustic crackle elimination.

<!-- audio-latest:start -->
## Latest result · 6 December 2026 · Cycle307

- ✅ **OEM lifetime paths examined:** the QACT queue explicitly uses `PowerManaged=False`; entering a request does not prove physical D0. Suspend drains the queue and retires a timer/request, which does not qualify DSP buffer ownership.
- ✅ **Concrete cleanup blocker found:** original MDL cleanup continues after mapping deletion fails; selected callers then clear the record. This is static evidence; no failure was triggered on the tablet.
- ❌ **Own WaveRT → DSP remains unconfirmed:** PnP interface notifications and a global work-item flush do not establish independent APR/ASM/SSR retirement. Next: qualify actual receive/close callbacks and power admission.
- ✅ **Local work preserved:** main code/build remains **Cycle288, 17 ARM64 objects**; latest native diagnostic **Cycle299**. No new main-driver change, ARM64 build or repeated HOST audio test.
- ❌ **Original MiSound DSP:** resource loads **0**, genuine ACK **0**, processed PCM **0**, MiSound playback **0**.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-oem-lifetime-review-2026-12-06.json)
<!-- audio-latest:end -->

<!-- audio-history:start -->
<details>
<summary><strong>Project history · 10 previous results</strong></summary>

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
<summary>2026-12-06 — Cycle304: OEM allocation rollback and native owner blocker</summary>

## Latest result · 6 December 2026 · Cycle304

- ✅ **Specific OEM blocker identified:** an inspected region-allocation error path reserves in one address space but rolls back through another before deleting the allocation record. This is static evidence; no failure was triggered on the tablet.
- ❌ **Native DSP integration blocked:** the checked descriptor, notifier and address-query methods do not provide an owned PCM/DMA grant or independently prove callback retirement. A supported owner-side D0/mapping/rundown contract or compatible provider implementation is required.
- ✅ **Local code/build preserved:** main code remains at **Cycle288, 17 ARM64 objects**; the latest native diagnostic build remains **Cycle299**. No main source change, new ARM64 build or repeated HOST audio test is claimed.
- ❌ **Original MiSound DSP:** resource loads **0**, genuine DSP ACK **0**, DSP-processed PCM **0**, actual MiSound playback **0**. No native allocator, DMA map, DSP command or playback test was run.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-native-owner-blocker-2026-12-06.json)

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
<summary>2026-12-06 — Cycle301: exact IORT resolver and QCRT identity</summary>

## Latest result · 6 December 2026 · Cycle301

- ✅ **DMA blocker narrowed:** the current tablet IORT was re-read and checksum/hash verified. It contains the parent **ADCM**, but **no exact QCRT entry**. The inspected standard SMMUv2 resolver requires the device's exact identity; the parent's mapping cannot be substituted.
- ✅ **Evidence and local work preserved:** exact Microsoft kernel symbols were matched to the installed image and used to identify the resolver. Main audio code remains at **Cycle288, 17 ARM64 objects**; the latest native diagnostic build remains **Cycle299**. Unchanged builds and HOST audio suites were not repeated.
- ⏳ **Next:** qualify a supported OEM mapping grant for our own client, including physical D0, ownership on partial failure and APR/ASM/SSR retirement. An available IOMMU interface and matching ACPI device ID do not yet provide this contract.
- ❌ **Original MiSound DSP:** resource loads **0**, genuine DSP ACK **0**, processed DSP PCM **0**, actual MiSound playback **0**. No allocator, DMA mapping or DSP command was invoked in this investigation.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-qcrt-iort-association-2026-12-06.json)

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
<summary>2026-12-06 — Cycle293: Exact audio PDO and input query</summary>

## Latest result · 6 December 2026 · Cycle293

- ✅ **Real QCRT PDO confirmed on the tablet:** a read-only native query checked the exact audio device identity. The target file/PDO references and PnP notification were safely retired.
- ✅ **Local ARM64 diagnostic:** three local kernel source files, two EWDK kernel objects; the real metadata query was executed. Main audio code remains at the preserved **17-object Cycle288** build. Unchanged HOST audio tests were not repeated.
- ⏳ **Specific DMA blocker:** the extended IOMMU interface is available, but its input mapping query returned **STATUS_NOT_IMPLEMENTED** for QCRT. No input IDs or DMA mappings were obtained. Next: check the actual standard bus DMA interface; D0 and APR/ASM/SSR ownership remain unqualified.
- ❌ **MiSound DSP evidence:** resource loads **0**, genuine DSP ACK **0**, processed DSP PCM **0**, actual MiSound playback **0**. Existing audio service configuration was preserved; this was a metadata check, not PCM playback.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-qcrt-input-query-2026-12-06.json)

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
<summary>2026-12-05 — Cycle273–286: Native ownership and PCM contract</summary>

- ✅ **Main driver improved:** D0 completion witnesses, client/MDL ownership, STOP/REMOVE retention, owned ADM matrix and factory calibration requests were added. The latest change requires a **16-byte DSP position buffer**, separates **24 significant bits from a 32-bit PCM word**, and checks mapped OPEN against the actual WaveRT frame and ring size.
- ✅ **Full EWDK ARM64 build:** all **16 kernel objects** built with `/W4 /WX`, GS and CFG. Focused CPU wire/extent checks passed. These checks verify the changed code; they are not DSP execution.
- ✅ **OEM investigation advanced:** exact original Nabu APR/ASM/ADM sources were found in MiCode. Windows IORT/PnP data and Qualcomm provider code were inspected. PoFx reports, shared handshake events and PIL image/protection queries do not establish our own D0/DMA lease.
- ⏳ **Next:** implement and qualify the actual native D0/DMA/APR provider, then create the active ADM/ASM graph and load original MiSound resources.
- ❌ **MiSound on real DSP remains unconfirmed:** resource loads **0**, genuine DSP ACK **0**, processed DSP PCM **0**, new MiSound speaker playback **0**. The native candidate still refuses unsupported START. Existing tablet audio and factory calibration/protection were retained.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Evidence](docs/results/audio-native-owner-and-pcm-contract-2026-12-05.json)

</details>

</details>
<!-- audio-history:end -->

## Public releases

**No public release is available.** The five old experimental releases and their packages have been withdrawn. Old public driver sources and prototypes have also been removed while the current implementation is being developed.

## Disclaimer

This is an independent community project. Company and product names identify the hardware and technologies involved.

> Experimental kernel drivers are provided as is. Back up Windows and keep a recovery method available before installing a test build.


