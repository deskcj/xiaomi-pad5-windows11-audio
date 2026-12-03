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
## Latest result · Cycle115–121 · 2026-12-04

- ✅ **On device:** fixed GLINK metadata GET returned correctly and cleaned up in **0.118 ms**. This is metadata-query timing, not DSP latency.
- ✅ **ARM64 / digital bench:** **60 ASM open packets + 34 WRITE_V2 packets** match the original; **101 + 54 checks**. WRITE_DONE copying passes another **47 checks**. No PCM was sent to DSP.
- ⏳ **MiSound:** ASM/ADM ownership, media format, mapping and factory graph. Live GLINK registration is blocked because provider D3 cleanup frees its handle.
- ❌ **Unconfirmed:** MiSound DSP request/ACK/load/PCM — **0**; SMMU fix, hardware PCM24, Atmos and acoustic crackle elimination.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Measurements](docs/results/audio-asm-transport-2026-12-04.json)
<!-- audio-latest:end -->

<!-- audio-history:start -->
<details>
<summary><strong>🕘 Project history · 10 previous stages</strong></summary>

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

</details>

[Full history — 35 updates](docs/history/audio-history.md)
<!-- audio-history:end -->

## Public builds

[Audio driver .20](https://github.com/deskcj/xiaomi-pad5-windows11-audio/releases/download/v4.17.27.20/xiaomi-pad5-audio-4.17.27.20-arm64-driver.zip) · [Experimental Dolby .22 / lab13](https://github.com/deskcj/xiaomi-pad5-windows11-audio/releases/tag/dolby-2.0.0.22-lab13) · [Instructions](driver/INSTALL.md)

## Disclaimer

This is an independent community project. Company and product names identify the hardware and technologies involved.

> Experimental kernel drivers are provided as is. Back up Windows and keep a recovery method available before installing a test build.
