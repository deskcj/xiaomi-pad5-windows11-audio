# Xiaomi Pad 5 audio · Windows 11 ARM64

[![English](https://img.shields.io/badge/English-2f81f7?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHJlY3Qgd2lkdGg9IjYwIiBoZWlnaHQ9IjM2IiBmaWxsPSIjMDEyMTY5Ii8%2BPHBhdGggZD0iTTAgMCA2MCAzNk02MCAwIDAgMzYiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMCIvPjxwYXRoIGQ9Ik0wIDAgNjAgMzZNNjAgMCAwIDM2IiBzdHJva2U9IiNDODEwMkUiIHN0cm9rZS13aWR0aD0iNCIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMiIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI0M4MTAyRSIgc3Ryb2tlLXdpZHRoPSI2Ii8%2BPC9zdmc%2B)](README.md) [![Русский](https://img.shields.io/badge/%D0%A0%D1%83%D1%81%D1%81%D0%BA%D0%B8%D0%B9-d0d7de?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHBhdGggZmlsbD0iI2ZmZiIgZD0iTTAgMGg2MHYxMkgweiIvPjxwYXRoIGZpbGw9IiMwMDM5QTYiIGQ9Ik0wIDEyaDYwdjEySDB6Ii8%2BPHBhdGggZmlsbD0iI0Q1MkIxRSIgZD0iTTAgMjRoNjB2MTJIMHoiLz48L3N2Zz4%3D)](docs/README.ru.md)

Experimental audio project for Xiaomi Pad 5 (nabu): four CS35L41 speakers, Dolby and Qualcomm DSP.

[![Support via DonationAlerts](https://img.shields.io/badge/Support-DonationAlerts-orange?style=for-the-badge)](https://www.donationalerts.com/r/deskcj) [![Telegram](https://img.shields.io/badge/Contact-Telegram-26A5E4?style=for-the-badge&logo=telegram&logoColor=white)](https://t.me/deskcj) [![Send an email](https://img.shields.io/badge/Contact-Email-D14836?style=for-the-badge&logo=gmail&logoColor=white)](mailto:deskcj@gmail.com)

## What works and current work

- ✅ **Verified:** PCM16, four speakers, L/R and rotation in the tested positions, original Dolby processing.
- ✅ **Resolved:** repeated worker wakeups; exact two-stream recovery; quiet service restarts and ON/OFF.
- ⏳ **In progress:** GLINK/ADM ownership and original MiSound resources, safe FastRPC/SMMU.
- ❌ **Unconfirmed:** acoustic crackle elimination, original MiSound on DSP, hardware PCM24 and Atmos.

<!-- audio-latest:start -->
## Latest result · Cycle250–252 · 2026-12-04

- ✅ **Independent STOP pin on the tablet:** **5 pins created and closed**, each with **0 → 1 → 0 instances**, state STOP and no API errors. The prototype owns its pin, packet and worker thread through completion. No active DSP graph, PCM mapping or manual Qualcomm command was started.
- ✅ **Repeat lifecycle and ARM64:** four owners in one process; **90 handles after every close**. Private memory increased once by **36 KiB**, then stayed flat across the next three opens. Pin construction after warmup: **0.111–0.113 ms**, not DSP/audio latency. **5 original-code lifetime checks + 10 format admission checks** passed; EWDK ARM64 builds passed. Dolby remains Ready/error 0.
- ⏳ **Cycle253:** D0 ownership, WaveRT buffer lifetime and active graph creation, then a genuine DSP reply and MiSound. ❌ **MiSound resource loads/ACK/processed PCM: 0**. No new playback/acoustics; SMMU leak repair, crackle elimination, hardware PCM24 and Atmos remain unconfirmed.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Measurements](docs/results/audio-owned-stop-lifecycle-2026-12-04.json)
<!-- audio-latest:end -->

<!-- audio-history:start -->
<details>
<summary><strong>Project history · 10 previous results</strong></summary>

<details>
<summary>2026-12-04 — Cycle247–249: actual KS playback format and safe admission</summary>

- ✅ **Real OEM playback interface:** the native ARM64 reader found **two render pins**. Pin 0 returned the concrete **PCM16 stereo / 48 kHz format, 82 bytes** through standard KS negotiation; the whole query process took **172 ms**, not DSP/audio latency. No pin or audio mapping was created.
- ✅ **Safer diagnostics and builds:** **3 original-code CPU allocation cases + 2 admission/cancellation checks** passed. Pin-creation code is removed; `--open-stop` now stops before any device request. Sequential EWDK compile/link passed with **77.7 / 48.6 MiB** peaks under the unchanged 96 MiB limit. Dolby remains Ready/error 0.
- ⏳ **Next:** qualify the OEM transport lifetime and independent power ownership before opening the playback graph. ❌ **Own DSP listener, MiSound loads/ACK/processed PCM: 0**. No new playback or acoustic measurements; crackle elimination, hardware PCM24 and Atmos remain unconfirmed.

[Measurements](docs/results/audio-ks-playback-qualification-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle245–246: actual device profiles and capture versus playback</summary>

- ✅ **Actual OEM device profiles:** **59/59** read-only device-specific queries succeeded, **2,544 useful bytes**, **0.303 ms** for the whole interface/database batch. The new EWDK ARM64 reader uses the original **20-byte ABI / pointer at offset 12**, with four layout assertions. Total new HOST ACDB calls: **119**; this is not DSP/audio latency.
- ✅ **Original port projection:** **55 actual HOST profiles** matched original ARM64 code in an isolated CPU guest. Four other-version records remain unqualified. The two four-channel profiles use **ADM live-capture mode 2**; no four-channel playback profile was found among the 55 qualified records. They cannot be used as a four-speaker MiSound playback route.
- ⏳ **Next:** independently owned, compatible playback graph, D0 and buffers, then genuine MiSound resource loading and PCM. ❌ **Our DSP listener, MiSound loads/ACK/processed PCM: 0**. No new playback/acoustics; crackle elimination, persistent FastRPC, hardware PCM24 and Atmos remain unconfirmed.

[Measurements](docs/results/audio-oem-device-profiles-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle240–244: actual OEM ACDB device catalog and profile namespace</summary>

- ✅ **Actual Windows ACDB reads:** the original **56-byte / v1** OEM interface returned **59 device IDs (712 bytes)**, then **59 successful common-information reads (472 useful bytes)**. Interface plus database timings: **1.049 ms / 0.334 ms** for different requests, not DSP/audio latency. Temporary query references and scratch storage were released.
- ✅ **EWDK ARM64:** both fixed read-only paths built; **16 new boundary checks + 4 ABI assertions** passed. Existing Dolby/CAPI tests were reused. The four Android speaker ACDB IDs are absent from this Windows catalog; copying those IDs into a graph is not qualified. This does not establish MiSound module absence.
- ⏳ **Next:** device-specific configuration, compatible factory topology and independently owned ADM/D0/mappings. ❌ **Our DSP listener, MiSound loads/ACK/processed PCM: 0**. No new playback or acoustics; crackle elimination, safe persistent FastRPC, hardware PCM24 and Atmos remain unconfirmed.

[Measurements](docs/results/audio-oem-acdb-catalog-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle236–239: actual OEM subsystem binding and kernel reference lifetime</summary>

- ✅ **Actual OEM Windows interface:** the tablet returned the original **72-byte / v0x100** audio-subsystem table; **seven routine offsets matched QCADCM**. New kernel binding retains its reference with **EX_RUNDOWN_REF** and retires it after synchronous access. Two read-only queries: **0.357 / 0.143 ms**, cleanup verified. These are interface timings, not DSP or audio latency.
- ✅ **EWDK ARM64:** **51 new interface-contract + 9 reference-transfer checks**; failed query and invalid ABI balance their references. APR copy validates the complete packet before publication: **4,192 checks**, oversized/truncated/mismatched bodies rejected. Existing CAPI and Dolby tests were reused without repetition.
- ⏳ **MiSound:** independently owned frontend/topology, D0, mappings and real DSP replies remain required. ❌ **Our DSP listener registration, MiSound resource loads/ACK/PCM: 0**. Safe persistent FastRPC/SMMU, hardware PCM24, Atmos and acoustic crackle elimination remain unconfirmed. No new playback or acoustics.

[Measurements](docs/results/audio-oem-subsystem-binding-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle232–235: quiet OEM APR trace and callback DLL lifetime</summary>

- ✅ **Quiet OEM DSP-transport observation:** **356,802 client frames**, peak **0.000152588**; **1,699 requests** matched to Windows transport completions, **0 trace events/buffers lost**. This does not prove MiSound DSP processing. The worker-gap counter rose by **1**; acoustic crackle elimination remains unconfirmed.
- ✅ **EWDK ARM64 fixes:** separated Windows wait status from DSP status and handled the original ADM OPEN/CLOSE shared header correctly: **30,768 decoder + 44 ledger checks**. Callback DLL now remains loaded through timeout/error and unloads after drain: **1,404 checks, 275 lifecycles**, private memory **946,176 → 946,176 bytes**, handles **56 → 56** on the isolated HOST bench.
- ⏳ **Next:** real listener binding/vendor errors and independently owned ADM/AMDB/D0/buffers, then MiSound DSP replies and changed PCM with Dolby. ❌ **MiSound DSP ACK/PCM, hardware PCM24, Atmos and crackle elimination remain unconfirmed**. No acoustic measurement.

[Measurements](docs/results/audio-oem-apr-and-library-lifetime-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle225–231: owned HOST callbacks and original zero-byte resource reads</summary>

- ✅ **Owned HOST callbacks / EWDK ARM64:** **1,710 checks**. Stop retains the provider and executing callback on timeout; duplicate release is rejected, concurrent Stop destroys once. Wait-failure and paused-callback cases use isolated test fixtures, absent from production.
- ✅ **Original-compatible resource reads:** fixed rejected zero-byte reads, including null zero-capacity output. **18 cases match original Windows code**, **40 CPU-oracle checks**; integrated native path: **5,347 checks**, **1,058 contexts and 2,138 callbacks**, all freed. Four repeat batches kept private memory at **16,650,240 bytes** and handles at **135**.
- ⏳ **Next:** actual Windows registry/cache lifetime and vendor errors, then independently owned ADM/AMDB/D0/mappings and MiSound DSP PCM with Dolby. ❌ New MiSound DSP requests/ACK/resources/PCM: **0**. HOST cleanup does not fix SMMU; hardware PCM24, Atmos and crackle elimination remain unconfirmed. No new playback or acoustics.

[Measurements](docs/results/audio-misound-callback-lifetime-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle218–224: owned MiSound resource transport on HOST</summary>

- ✅ **MiSound resource transport / HOST:** implemented a read-only EWDK ARM64 adapter for the confirmed Windows `apps_std` open/read/close shapes: **173 native checks**, **11,312 factory bytes exact**; independent original Windows dispatcher CPU test: **87 checks**. Neither test executes MiSound on DSP.
- ✅ **Cancellation and cleanup:** native adapter publishes open replies under the cancellation lock; **12,820 opens/closes, 0 live resources**. Separate provider test: **4,567 checks**, **1,077 lifecycles**; four repeat batches kept private memory at **19,230,720 bytes** and process handles at **164**. This does not fix the Qualcomm SMMU leak.
- ⏳ **Next:** real Windows listener callback leases and shutdown, vendor error mapping, then owned ADM/AMDB/D0/mapping and MiSound DSP PCM with Dolby. ❌ New DSP requests/ACK/resources/PCM: **0**; hardware PCM24, Atmos and crackle elimination remain unconfirmed. No new playback or acoustic measurements.

[Measurements](docs/results/audio-misound-resource-transport-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle206–214: full original MiSound CAPI CPU prototype</summary>

- ✅ **Full original MiSound core / CPU prototype:** seven factory profiles loaded into the original constructor; OAL1/NORM/OAL2 initialized. Original CAPI processes **384 frames / 1,536 samples** with explicit HOST adapters: **498 nonzero, 1,008 changed samples**; all **1,111 owned heap objects freed**. This is not DSP execution or acoustic verification.
- ✅ **EWDK ARM64 preparation:** **69 checks** for the correct four-channel cache slot and **PCM32/Q27** contract. Float32 and ordinary Q31 are rejected before preparation; factory resource bytes are preserved.
- ✅ **Smaller reference harness:** **48-MiB heap/metaspace**, **192-MiB job cap**, peak commit **168.7 MiB**. Output matches the earlier partial test byte for byte; constructor snapshots avoid repeated cold initialization. The 8-ms audio sample still takes **179 s on CPU**; real-time processing and tail drain are unconfirmed.
- ⏳ **Current work:** Windows ADM/AMDB and file-provider ownership, D0/buffer/callback lifetime, then genuine MiSound DSP PCM and safe Dolby integration. ❌ New DSP requests/ACK/resources/PCM remain **0**; hardware PCM24, Atmos and crackle elimination are unconfirmed. No new playback or acoustic checks.

[Measurements](docs/results/audio-original-misound-capi-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle197–203: full factory MiSound resources and OAL2 continuity</summary>

- ✅ **Complete factory NORM resources / EWDK ARM64:** fixed the missing MMFD/MAXS media section needed by MBC0. Owned NORM/OAL2 copies preserve all **156 controls** across four profile variants; **577 native checks**. Copies survive resource release.
- ✅ **Original MiSound modules on CPU:** PBE0, MBC0 and MMS0 each process **128 frames / 512 samples** and change **254 samples**; XTC0 matches its previous 128-frame reference byte for byte. All **334 allocations freed**. Modules were tested independently; the full DSP chain is not proved.
- ✅ **Factory OAL2 continuity on CPU:** all **512 frames / 2,048 samples** return byte exact after **240 frames / 5 ms** of buffering. A 256-frame silent flush leaves **0 pending signal frames**; all 14 allocations freed. This measures the CPU reference, not hardware latency or limiting accuracy.
- ⏳ **Current work:** compatible Windows ADM/AMDB graph, power/buffer lifetime and original DSP resource loading, then safe Dolby integration. ❌ **Unconfirmed:** new MiSound DSP requests/ACK/resources/PCM remain **0**; persistent FastRPC/SMMU, hardware PCM24, Atmos and crackle elimination. No new playback or acoustic checks.

[Measurements](docs/results/audio-original-misound-modules-2026-12-04.json)

</details>

<details>
<summary>2026-12-04 — Cycle190–195: accurate factory XTC0/FIR and four logical channels</summary>

- ✅ **Accurate factory XTC0/FIR CPU reference:** corrected an instruction-model error. FFT → IFFT error: **2.46×10⁻⁸**; original FIR with **513 factory coefficients**, 256 frames / 512 samples: **1.2×10⁻⁹** versus independent convolution. Factory DSP code and parameters are preserved.
- ✅ **XTC0 continuity/control on CPU:** 2×128 versus 1×256 frames differ by only **3.09×10⁻¹⁰**; byte-exact output is not claimed. Repeated OFF/ON: **512 frames / 1,024 samples**; OFF preserves input bytes, ON processes a new signal. All objects are freed.
- ✅ **Four logical channels:** two independent pairs, L-only/R-only — **256 frames / 1,024 samples**, pair outputs byte exact; each run ends with **128 frees, 0 outstanding allocations**. This is a digital bench, not physical-speaker measurement.
- ⏳ **Current work:** compatible Windows ADM/AMDB graph, power/buffer ownership, full MiSound resource loading and safe Dolby integration. ❌ **Unconfirmed:** MiSound DSP new requests/ACK/resources/PCM remain **0**; safe persistent FastRPC/SMMU, hardware PCM24, Atmos and crackle elimination. No new playback or acoustic checks.

[Measurements](docs/results/audio-original-xtc-accuracy-2026-12-04.json)

</details>

</details>

[Full history](docs/history/audio-history.md)
<!-- audio-history:end -->

## Public builds

[Audio driver .20](https://github.com/deskcj/xiaomi-pad5-windows11-audio/releases/download/v4.17.27.20/xiaomi-pad5-audio-4.17.27.20-arm64-driver.zip) · [Experimental Dolby .22 / lab13](https://github.com/deskcj/xiaomi-pad5-windows11-audio/releases/tag/dolby-2.0.0.22-lab13) · [Instructions](driver/INSTALL.md)

## Disclaimer

This is an independent community project. Company and product names identify the hardware and technologies involved.

> Experimental kernel drivers are provided as is. Back up Windows and keep a recovery method available before installing a test build.

