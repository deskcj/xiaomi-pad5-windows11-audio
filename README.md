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
## Latest result · Cycle128–130 · 2026-12-04

- ✅ **Interface safety / ARM64 bench:** 1,048 checks, 256 cycles. Close waits for the active owner, rejects new calls and releases the reference once. Kernel code compiled; live DSP qualification remains open.
- ✅ **PCM return / digital bench:** 64 READ packets match the original byte for byte; 83 checks. READ_DONE passes 375 checks and 4 field comparisons; foreign buffers, error status and out-of-bounds data are rejected. These are exchange preparations, not processed PCM frames.
- ⏳ **MiSound DSP:** independently owned ASM/ADM graph, buffer lifetime/cache and factory module loading. Previously verified Dolby behavior is retained.
- ❌ **Unconfirmed:** new MiSound request/ACK/resource/PCM — 0; SMMU/FastRPC leak fix, hardware PCM24, Atmos and acoustic crackle elimination. No new playback or acoustic measurements.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Measurements](docs/results/audio-asm-read-and-rundown-2026-12-04.json)
<!-- audio-latest:end -->

<!-- audio-history:start -->
<details>
<summary><strong>Project history · 10 previous results</strong></summary>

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

</details>

[Full history](docs/history/audio-history.md)
<!-- audio-history:end -->

## Public builds

[Audio driver .20](https://github.com/deskcj/xiaomi-pad5-windows11-audio/releases/download/v4.17.27.20/xiaomi-pad5-audio-4.17.27.20-arm64-driver.zip) · [Experimental Dolby .22 / lab13](https://github.com/deskcj/xiaomi-pad5-windows11-audio/releases/tag/dolby-2.0.0.22-lab13) · [Instructions](driver/INSTALL.md)

## Disclaimer

This is an independent community project. Company and product names identify the hardware and technologies involved.

> Experimental kernel drivers are provided as is. Back up Windows and keep a recovery method available before installing a test build.
