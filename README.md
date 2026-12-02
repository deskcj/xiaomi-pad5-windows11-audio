# Xiaomi Pad 5 audio · Windows 11 ARM64

[![English](https://img.shields.io/badge/English-2f81f7?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHJlY3Qgd2lkdGg9IjYwIiBoZWlnaHQ9IjM2IiBmaWxsPSIjMDEyMTY5Ii8%2BPHBhdGggZD0iTTAgMCA2MCAzNk02MCAwIDAgMzYiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMCIvPjxwYXRoIGQ9Ik0wIDAgNjAgMzZNNjAgMCAwIDM2IiBzdHJva2U9IiNDODEwMkUiIHN0cm9rZS13aWR0aD0iNCIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMiIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI0M4MTAyRSIgc3Ryb2tlLXdpZHRoPSI2Ii8%2BPC9zdmc%2B)](README.md) [![Русский](https://img.shields.io/badge/%D0%A0%D1%83%D1%81%D1%81%D0%BA%D0%B8%D0%B9-d0d7de?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHBhdGggZmlsbD0iI2ZmZiIgZD0iTTAgMGg2MHYxMkgweiIvPjxwYXRoIGZpbGw9IiMwMDM5QTYiIGQ9Ik0wIDEyaDYwdjEySDB6Ii8%2BPHBhdGggZmlsbD0iI0Q1MkIxRSIgZD0iTTAgMjRoNjB2MTJIMHoiLz48L3N2Zz4%3D)](docs/README.ru.md)

Experimental audio driver for Xiaomi Pad 5 (nabu) and its four CS35L41 speakers.

## Update history

### 2026-12-02 — speaker orientation lab2: wait for the sensor

- ✅ Signed ARM64 **orientation service lab2** installed with **APO .29 / lab42**. It waits for a temporarily unavailable sensor; speaker routes stay unchanged during the wait. SCM stop completed in **269 ms**, and three simulated unavailable results were followed by the real sensor and four-amplifier routing.
- ✅ Exact **lab1 rollback and lab2 restoration** verified on the tablet. Factory calibration, gain and protection preserved; installation and checks required no reboot.
- ✅ **Two quiet Dolby streams, 300 s:** **14,395,872 original frames**, zero failure fallback or dropped requests, no new worker gaps. Windows volume unchanged. This is playback and digital evidence; acoustic crackle elimination remains unconfirmed.
- ⏳ Extended system stability, later Windows boots and seamless recovery remain open. MiSound DSP, hardware PCM24 and Atmos objects are unfinished.

[Verified results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

<details>
<summary>Previous verified progress</summary>

#### 2026-12-02 — APO .29 / lab42: processing triggered by new input

- ✅ Signed **APO .29 / lab42** installed. Input signals replace frequent queue polling; original Dolby processing and factory protection are preserved.
- ✅ **Matched quiet 120 s test with Windows tracing:** fallback **36,448 → 0 frames**, zero dropped requests, **5,755,872 original frames**. Worker scheduled CPU time in this run: **84.0% → 74.4%**.
- ✅ Original digital reference, **8 Normal/RAW L/R checks**, ON/OFF and **5 pause/Reset/client-format checks** passed. Broker and whole-service crashes recovered automatically in the same application and stream.
- ⏳ Deliberate crashes still caused **3.42 / 3.43 s of fallback**. Loud-track acoustic crackle elimination remains unconfirmed; MiSound DSP, hardware PCM24 and Atmos objects remain unfinished.

[Verified results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

#### 2026-12-02 — APO .28 / lab38: recovery after process crashes

- ✅ Signed **APO .28 / lab38** installed. Fixed queue reconnection when a crashed worker PID has disappeared; the active audio timeline is preserved.
- ✅ **120 s / two quiet complex streams:** automatic broker-crash recovery and full-service recovery after an explicit start passed in the same application and audio stream. New original frames were verified; no further fallback after recovery.
- ✅ ON/OFF/ON, **8 Normal/RAW L/R checks** and **5 pause/Reset/format checks** passed; original digital output remains bit exact. Factory gain, calibration and protection are retained.
- ⏳ Crash recovery still caused **3.41 / 2.90 s of fallback**. The user confirms crackle on the problematic track; real playback showed deadline fallback. Processing speed and whole-service automatic restart remain open.

[Verified results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

#### 2026-12-02 — APO .27 / lab37: Dolby recovery in an open stream

- ✅ Signed **APO .27 / lab37** installed. Dolby recovered after **two service restarts in the same application and audio stream** during 120 s of complex quiet playback; no new failure fallback after recovery.
- ⏳ Cold restart still caused **2.50 / 2.33 s of fallback**. The 96 ms buffer, factory gain, calibration and protection are retained. Crackle elimination remains unconfirmed.
- ✅ ON/OFF/ON, **8 Normal/RAW L/R checks** and **5 pause/Reset/client-format checks** passed. Original digital output remains bit exact. Active-thread High QoS and idle policy restoration were verified; a speed improvement was not demonstrated.

[Verified results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

#### 2026-12-02 — APO .26 / lab35: pauses and format transitions

- ✅ Signed **APO .26 / lab35** installed. Failure totals survive Reset and stream close; original digital output remains bit exact. The96ms buffer, factory calibration and protection are retained.
- ✅ **Five quiet pause/resume/reset/format checks passed:**48kHz Float32,44.1kHz PCM16 and96kHz PCM24-in32 client formats. Cumulative failure fallback remained **1248 frames** throughout; no new fallback. Hardware remains16-bit.
- ✅ ON/OFF/ON,120s complex quiet playback and8 Normal/RAW L/R checks passed. ⏳ Extended acoustic distortion and load testing remain; MiSound DSP, hardware PCM24 and Atmos objects are unfinished.

[Verified results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

#### 2026-12-01 — Dolby .24: controlled fallback and recovery

- ✅ Signed **APO .24 / lab30** installed. Failure fallback follows the original Dolby level, preserves stereo and stays normalized; uninterrupted original processing remains exact.
- ✅ **120 s / two Media streams: 5,754,816 original frames, zero failure fallback and zero new worker gaps.** ON/OFF, warm recovery in audiodg and eight Normal/RAW L/R checks passed. Recovery had 1472 fallback frames (~31 ms).
- ⏳ The user provisionally reports clean sound on the original fragment and other tracks. One live minute had no new fallback; extended distortion checks, 128 ms latency and complex-signal deadlines remain open.

[Verified results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7320167966)

#### 2026-12-01 — four-speaker stereo and automatic rotation .32

- ✅ Signed driver **.32** installed on four CS35L41 amplifiers. A native Automatic service selects each speaker's factory channel from the actual orientation sensor, including upside-down positions.
- ✅ The user provisionally confirmed correct L/R in normal and inverted positions using the channel-test website and music.
- ✅ Factory calibration, gain and protection retained; active calibration checked after playback, six invalid requests rejected, and digital Normal/RAW passed.
- ⏳ The user reports recurring crackle during prolonged playback and loud vocal transitions. Dolby gaps and fallback transitions are under investigation; a crackle fix is unconfirmed.

[Verified results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7318571860)

#### 2026-12-01 — shared Dolby after the Windows mixer

- ✅ Two WASAPI Media streams use **one original Dolby MFX**. In 120 seconds: **5,606,975 processed frames, zero failure fallback and zero worker gaps**; ON/OFF/ON tested in the same audio graph.
- ✅ **Eight digital L/R checks passed:** Normal/RAW, Dolby ON/OFF. Separate quiet L/R tones were also recorded with the tablet microphone; physical speaker positions remain open.
- ✅ Automatic backend **lab28** and MFX **.41** installed; APO **.23**, kernel **.24** and factory calibration retained. Two quiet streams passed the 30-second check after installation.

[Verified test results](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7316768473)

#### 2026-12-01 — factory sound level, candidate .30

- ✅ Quiet acoustic A/B/A measured **+7.85 dB L / +7.75 dB R** after restoring factory amplifier gain, with identical PCM and unchanged Windows volume.
- ✅ Signed candidate tested on four amplifiers with calibration and protection preserved. ⏳ Broader qualification remains open.

[Factory-gain measurement](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7314093201)

#### 2026-11-26 — Dolby .22 / lab13

- ✅ Signed experimental Dolby package published; original stereo processing verified.

</details>

## Project status

| Component | Status |
| --- | --- |
| Four amplifiers | ✅ Installed and running; factory calibration preserved. |
| Factory sound level | ✅ Quiet acoustic comparison passed for .30. ⏳ Wider qualification. |
| Dolby stereo | ✅ .29 / lab42: input-event processing, ON/OFF, formats and automatic broker/service recovery verified. ⏳ Extended acoustic qualification. |
| Stereo L/R | ✅ Digital checks and user listening checks of four speakers with rotation. |
| Crackle and distortion | ⏳ .29 / lab42: quiet 300 s, zero failure fallback. Loud-track acoustic confirmation remains open. |
| MiSound through Qualcomm DSP | ❌ Live processing unfinished. |
| Atmos objects | ❌ Not implemented. |
| Hardware PCM24 | ❌ Current hardware path remains 16-bit. |
| Channels on rotation | ✅ Kernel .32 / service lab2: real sensor and controlled unavailable-sensor recovery verified. ⏳ Later Windows boots. |

## Downloads

[Audio driver .20](https://github.com/deskcj/xiaomi-pad5-windows11-audio/releases/download/v4.17.27.20/xiaomi-pad5-audio-4.17.27.20-arm64-driver.zip) · [Experimental Dolby .22 / lab13](https://github.com/deskcj/xiaomi-pad5-windows11-audio/releases/tag/dolby-2.0.0.22-lab13) · [Installation](driver/INSTALL.md)

## Support and contact

[DonationAlerts](https://www.donationalerts.com/r/deskcj) · [Telegram](https://t.me/deskcj) · [Email](mailto:deskcj@gmail.com)

Independent community project. Xiaomi, Qualcomm and Dolby names identify the hardware and technologies involved.
