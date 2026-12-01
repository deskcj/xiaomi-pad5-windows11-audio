# Звук Xiaomi Pad 5 · Windows 11 ARM64

[![English](https://img.shields.io/badge/English-d0d7de?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHJlY3Qgd2lkdGg9IjYwIiBoZWlnaHQ9IjM2IiBmaWxsPSIjMDEyMTY5Ii8%2BPHBhdGggZD0iTTAgMCA2MCAzNk02MCAwIDAgMzYiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMCIvPjxwYXRoIGQ9Ik0wIDAgNjAgMzZNNjAgMCAwIDM2IiBzdHJva2U9IiNDODEwMkUiIHN0cm9rZS13aWR0aD0iNCIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMiIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI0M4MTAyRSIgc3Ryb2tlLXdpZHRoPSI2Ii8%2BPC9zdmc%2B)](../README.md) [![Русский](https://img.shields.io/badge/%D0%A0%D1%83%D1%81%D1%81%D0%BA%D0%B8%D0%B9-2f81f7?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHBhdGggZmlsbD0iI2ZmZiIgZD0iTTAgMGg2MHYxMkgweiIvPjxwYXRoIGZpbGw9IiMwMDM5QTYiIGQ9Ik0wIDEyaDYwdjEySDB6Ii8%2BPHBhdGggZmlsbD0iI0Q1MkIxRSIgZD0iTTAgMjRoNjB2MTJIMHoiLz48L3N2Zz4%3D)](README.ru.md)

Экспериментальный аудиодрайвер Xiaomi Pad 5 (nabu) для четырёх динамиков CS35L41.

## История обновлений

### 01.12.2026 — Dolby .24: аварийный переход и восстановление

- ✅ Подписанная **APO .24 / lab30** установлена. Аварийный обход учитывает уровень оригинального Dolby, сохраняет стерео и не выдаёт цифровой перегруз; обычная обработка совпала с эталоном.
- ✅ **120 с / два Media-потока: 5 754 816 кадров Dolby, 0 кадров аварийного обхода и 0 новых пропусков.** Прошли ON/OFF, восстановление в audiodg и восемь Normal/RAW L/R-проверок. При восстановлении было 1472 кадров обхода (~31 мс).
- ⏳ Пользователь предварительно сообщил о чистом звуке на прежнем проблемном фрагменте и других треках. За минуту живого замера новых кадров обхода не было; длительные проверки искажений, задержка 128 мс и обработка сложного сигнала остаются открытыми.

[Подтверждённые результаты](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7320167966)

<details>
<summary>Предыдущий подтверждённый прогресс</summary>

#### 01.12.2026 — стерео четырёх динамиков и автоповорот .32

- ✅ Подписанный драйвер **.32** установлен на четырёх CS35L41. Нативная автоматическая служба выбирает штатный канал каждого динамика по реальному датчику, включая положения вверх ногами.
- ✅ Пользователь предварительно подтвердил правильные L/R в обычных и перевёрнутых положениях на тесте каналов и музыке.
- ✅ Заводская калибровка, усиление и защита сохранены; активная калибровка проверена после воспроизведения, шесть некорректных запросов отклонены, цифровые Normal/RAW прошли.
- ⏳ Пользователь повторно подтвердил треск при длительном воспроизведении и громких вокальных переходах. Проверяются пропуски Dolby и переходы на обход; исправление треска ещё не подтверждено.

[Подтверждённые результаты](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7318571860)

#### 01.12.2026 — общий Dolby после микшера Windows

- ✅ Два потока WASAPI Media используют **один оригинальный Dolby MFX**. За 120 секунд: **5 606 975 обработанных кадров, 0 кадров аварийного обхода и 0 пропусков обработчика**; ON/OFF/ON проверен в том же аудиографе.
- ✅ Прошли **8 цифровых L/R-проверок:** Normal/RAW, Dolby ON/OFF. Отдельные тихие L/R-тоны также записаны микрофоном планшета; физическое положение динамиков ещё проверяется.
- ✅ Установлены автоматический backend **lab28** и MFX **.41**; APO **.23**, ядро **.24** и заводская калибровка сохранены. После установки два тихих потока прошли проверку на 30 секунд.

[Подтверждённые результаты](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7316768473)

#### 01.12.2026 — заводской уровень звука, кандидат .30

- ✅ Тихий акустический A/B/A показал **+7,85 дБ L / +7,75 дБ R** после восстановления заводского усиления, при одинаковом PCM и неизменной громкости Windows.
- ✅ Подписанный кандидат испытан на четырёх усилителях с сохранением калибровки и защиты. ⏳ Расширенная проверка ещё не завершена.

[Замер заводского усиления](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7314093201)

#### 26.11.2026 — Dolby .22 / lab13

- ✅ Опубликован подписанный экспериментальный пакет Dolby; оригинальная стереообработка проверена.

</details>

## Статус проекта

| Компонент | Статус |
| --- | --- |
| Четыре усилителя | ✅ Установлены и работают; заводская калибровка сохранена. |
| Заводской уровень звука | ✅ Тихое акустическое сравнение .30 прошло. ⏳ Расширенная проверка. |
| Dolby, стерео | ✅ .24 / lab30: оригинальный общий MFX, аварийный переход, ON/OFF и восстановление. ⏳ Задержка 128 мс и стабильность сложного сигнала. |
| Стерео L/R | ✅ Цифровые проверки и пользовательское прослушивание четырёх динамиков с поворотами. |
| Треск и искажения | ⏳ Цифровой обход исправлен; пользователь пока слышит треки чисто. Длительные проверки искажений остаются. |
| MiSound через Qualcomm DSP | ❌ Реальная обработка не завершена. |
| Объекты Atmos | ❌ Не реализованы. |
| Аппаратный PCM24 | ❌ Аппаратный путь пока остаётся 16-битным. |
| Каналы при повороте | ✅ .32 установлен, направления переключаются по датчику; перевёрнутые положения проверены пользователем. |

## Загрузки

[Аудиодрайвер .20](https://github.com/deskcj/xiaomi-pad5-windows11-audio/releases/download/v4.17.27.20/xiaomi-pad5-audio-4.17.27.20-arm64-driver.zip) · [Экспериментальный Dolby .22 / lab13](https://github.com/deskcj/xiaomi-pad5-windows11-audio/releases/tag/dolby-2.0.0.22-lab13) · [Установка](../driver/INSTALL.md)

## Поддержка и связь

[DonationAlerts](https://www.donationalerts.com/r/deskcj) · [Telegram](https://t.me/deskcj) · [Почта](mailto:deskcj@gmail.com)

Независимый проект сообщества. Названия Xiaomi, Qualcomm и Dolby обозначают используемые устройства и технологии.
