# Xiaomi Pad 5 audio · Windows 11 ARM64

[🇬🇧 English](README.md) · [🇷🇺 Русский](docs/README.ru.md)

Experimental community audio driver for Xiaomi Pad 5 (`nabu`) and its four CS35L41 speakers.

## Последний подтверждённый прогресс · 01.12.2026

- ✅ **Кандидат .30:** восстановлено заводское усиление. Реальный тихий A/B/A дал **+7,85 дБ L / +7,75 дБ R** при одинаковом PCM и неизменной громкости Windows; контрольный уровень изменился лишь на 0,1 дБ.
- ✅ Сборка подписана и испытана на четырёх усилителях; калибровка и защитные пределы сохранены.
- ⏳ Сейчас проверяются непрерывное тихое воспроизведение .30, Normal/RAW, Dolby ON/OFF и два потока. Треск на рабочей громкости ещё не устранён доказанно.

**На планшете:** драйвер **.24**, Dolby APO **.23 / backend lab20**. Кандидат **.30 пока экспериментальный**.

[Результаты A/B/A](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7314093201) · [История проверок](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1)

## Project status

| Component | Verified status |
| --- | --- |
| Four amplifiers | ✅ Installed and running; factory calibration preserved. |
| Factory sound level | ✅ .30 quiet acoustic A/B/A verified; broader qualification continues. |
| Dolby stereo processing | ✅ Original processing, ON/OFF, two streams and Automatic service tested. ⏳ 128 ms latency and recovery qualification. |
| Stereo L/R | ✅ Digital Normal/RAW and isolated amplifier responses. ⏳ Physical corner orientation; UID0 has a weak microphone signal. |
| Crackle / sound quality | ❌ Working-level distortion and maximum-volume protection unverified. |
| MiSound in Qualcomm DSP | ❌ Live processing unfinished. |
| Atmos objects | ❌ Not implemented; stereo DAP is not object rendering. |
| Hardware PCM24 | ❌ Current ASP word length is 16 bits. |
| Rotation channel mapping | ❌ Not installed; physical orientation still needs verification. |

## Published downloads

- [Audio driver .20](https://github.com/deskcj/xiaomi-pad5-windows11-audio/releases/download/v4.17.27.20/xiaomi-pad5-audio-4.17.27.20-arm64-driver.zip)
- [Experimental Dolby .22 / lab13](https://github.com/deskcj/xiaomi-pad5-windows11-audio/releases/tag/dolby-2.0.0.22-lab13)
- [Installation and rollback](driver/INSTALL.md) · [Public source tree](driver/)

Newer local candidates are undergoing validation; no new driver archive has been published.

## Support and contact

[Support development](https://www.donationalerts.com/r/deskcj) · [Telegram](https://t.me/deskcj) · [Email](mailto:deskcj@gmail.com)

Independent experimental project. Company and product names identify the hardware and technologies involved.
