# Xiaomi Pad 5 audio · Windows 11 ARM64

[![English](https://img.shields.io/badge/English-2f81f7?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHJlY3Qgd2lkdGg9IjYwIiBoZWlnaHQ9IjM2IiBmaWxsPSIjMDEyMTY5Ii8%2BPHBhdGggZD0iTTAgMCA2MCAzNk02MCAwIDAgMzYiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMCIvPjxwYXRoIGQ9Ik0wIDAgNjAgMzZNNjAgMCAwIDM2IiBzdHJva2U9IiNDODEwMkUiIHN0cm9rZS13aWR0aD0iNCIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMiIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI0M4MTAyRSIgc3Ryb2tlLXdpZHRoPSI2Ii8%2BPC9zdmc%2B)](README.md) [![Русский](https://img.shields.io/badge/%D0%A0%D1%83%D1%81%D1%81%D0%BA%D0%B8%D0%B9-d0d7de?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHBhdGggZmlsbD0iI2ZmZiIgZD0iTTAgMGg2MHYxMkgweiIvPjxwYXRoIGZpbGw9IiMwMDM5QTYiIGQ9Ik0wIDEyaDYwdjEySDB6Ii8%2BPHBhdGggZmlsbD0iI0Q1MkIxRSIgZD0iTTAgMjRoNjB2MTJIMHoiLz48L3N2Zz4%3D)](docs/README.ru.md)

Experimental audio driver for Xiaomi Pad 5 (nabu) and its four CS35L41 speakers.

## Update history

### 2026-12-01 — factory sound level, candidate .30

- ✅ Restored the factory amplifier gain. Quiet acoustic A/B/A measured **+7.85 dB L / +7.75 dB R** with identical PCM and unchanged Windows volume; the repeated baseline differed by only 0.1 dB.
- ✅ Signed candidate tested on four amplifiers; factory calibration and protection settings preserved.
- ⏳ Crackle and distortion at normal listening levels remain under investigation. Candidate .30 is experimental.

[Verified measurement](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7314093201)

<details>
<summary>Previous verified progress</summary>

#### 2026-12-01 — Dolby APO .23

- ✅ Original stereo Dolby processing tested in the Windows audio engine, with ON/OFF and an Automatic background service.
- ✅ Digital L-only/R-only checks passed in Normal and RAW.
- ⏳ Continuous multi-stream processing, recovery and latency still need improvement.

#### 2026-11-26 — Dolby .22 / lab13

- ✅ Signed experimental Dolby package published; original stereo processing verified.
- ❌ Atmos object rendering and MiSound DSP processing remain unfinished.

</details>

## Project status

| Component | Status |
| --- | --- |
| Four amplifiers | ✅ Installed and running; factory calibration preserved. |
| Factory sound level | ✅ Quiet acoustic comparison passed for .30. ⏳ Wider qualification. |
| Dolby stereo | ✅ Original processing and ON/OFF. ⏳ Multi-stream gaps, 128 ms latency and recovery. |
| Stereo L/R | ✅ Digital separation. ⏳ Physical left/right mapping of all four speakers. |
| Crackle and distortion | ❌ Fix at normal listening levels not yet verified. |
| MiSound through Qualcomm DSP | ❌ Live processing unfinished. |
| Atmos objects | ❌ Not implemented. |
| Hardware PCM24 | ❌ Current hardware path remains 16-bit. |
| Channels on rotation | ❌ Not installed. |

## Downloads

[Audio driver .20](https://github.com/deskcj/xiaomi-pad5-windows11-audio/releases/download/v4.17.27.20/xiaomi-pad5-audio-4.17.27.20-arm64-driver.zip) · [Experimental Dolby .22 / lab13](https://github.com/deskcj/xiaomi-pad5-windows11-audio/releases/tag/dolby-2.0.0.22-lab13) · [Installation](driver/INSTALL.md)

## Support and contact

[DonationAlerts](https://www.donationalerts.com/r/deskcj) · [Telegram](https://t.me/deskcj) · [Email](mailto:deskcj@gmail.com)

Independent community project. Xiaomi, Qualcomm and Dolby names identify the hardware and technologies involved.
