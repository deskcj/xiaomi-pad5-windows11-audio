# Звук Xiaomi Pad 5 · Windows 11 ARM64

[![English](https://img.shields.io/badge/English-d0d7de?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHJlY3Qgd2lkdGg9IjYwIiBoZWlnaHQ9IjM2IiBmaWxsPSIjMDEyMTY5Ii8%2BPHBhdGggZD0iTTAgMCA2MCAzNk02MCAwIDAgMzYiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMCIvPjxwYXRoIGQ9Ik0wIDAgNjAgMzZNNjAgMCAwIDM2IiBzdHJva2U9IiNDODEwMkUiIHN0cm9rZS13aWR0aD0iNCIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMiIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI0M4MTAyRSIgc3Ryb2tlLXdpZHRoPSI2Ii8%2BPC9zdmc%2B)](../README.md) [![Русский](https://img.shields.io/badge/%D0%A0%D1%83%D1%81%D1%81%D0%BA%D0%B8%D0%B9-2f81f7?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHBhdGggZmlsbD0iI2ZmZiIgZD0iTTAgMGg2MHYxMkgweiIvPjxwYXRoIGZpbGw9IiMwMDM5QTYiIGQ9Ik0wIDEyaDYwdjEySDB6Ii8%2BPHBhdGggZmlsbD0iI0Q1MkIxRSIgZD0iTTAgMjRoNjB2MTJIMHoiLz48L3N2Zz4%3D)](README.ru.md)

Экспериментальный аудиодрайвер Xiaomi Pad 5 (nabu) для четырёх динамиков CS35L41.

## История обновлений

### 02.12.2026 — подключение Qualcomm Hexagon DSP

- ✅ FastRPC Windows ARM64 → Hexagon → Windows работает: 256 samples PCM16 вернулись точно, хеши совпали; медиана RPC **0,310 мс**.
- ✅ 3573 DSP-запроса за 60 секунд одновременно с двумя тихими потоками Dolby: корректные ответы, без новых fallback, пропусков и worker gaps.
- ⏳ Сейчас в работе: блочная передача PCM и совместимый DSP-граф MiSound; треск на сложной музыке и восстановление Dolby без перерывов.
- ❌ MiSound DSP, аппаратный PCM24 и объекты Atmos ещё не готовы. Прототип FastRPC пока не обрабатывает музыку в реальном времени.

[Результаты](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

<details>
<summary>Предыдущие результаты</summary>

#### 02.12.2026 — больший запас времени обработки Dolby

- ✅ Оригинальная стереообработка Dolby сохранена. В одинаковом цифровом сравнении медианное время блока сократилось **18.47 → 16.37 мс (11,4%)**; выход и состояние обработки совпали с оригиналом.
- ✅ Два тихих потока приложений, ON/OFF и восстановление обработки работают в проверенных сценариях. Пятиминутное тихое воспроизведение завершилось без обнаруженных пропусков.
- ⏳ Сейчас в работе: треск на сложных громких фрагментах, восстановление без перерывов, длительная стабильность и реальная обработка MiSound через Qualcomm DSP.
- ❌ MiSound DSP, аппаратный PCM24 и объекты Atmos ещё не готовы.

#### 02.12.2026 — более быстрое восстановление Dolby

- ✅ Звук четырёх динамиков в PCM16, стерео L/R, поворот каналов и стереообработка Dolby работают в проверенных сценариях.
- ✅ В одинаковом тихом сравнении аварийный обход после сбоя фоновой обработки сократился **с 3.47 до 2.68 с**. После возвращения обработки новых пропусков не было.
- ⏳ Сейчас в работе: восстановление без перерывов, треск на сложных громких фрагментах, длительная стабильность звука и реальная обработка MiSound через Qualcomm DSP.
- ❌ MiSound DSP, аппаратный PCM24 и объекты Atmos ещё не готовы.

[Результаты](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

#### 02.12.2026 — Состояние аудио

- ✅ **Работает:** звук четырёх динамиков в PCM16, стерео L/R и поворот каналов; стерео Dolby, ON/OFF и смешивание потоков приложений.
- ✅ **Работает:** обработка Dolby восстанавливается после сбоя. Два тихих потока воспроизводились пять минут без обнаруженных пропусков.
- ⏳ **Сейчас в работе:** треск на сложных громких фрагментах, длительная стабильность звука, сокращение перерывов при восстановлении и реальная обработка MiSound через Qualcomm DSP.
- ❌ **Не готово:** MiSound DSP, аппаратный PCM24 и объекты Atmos.

[Результаты](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

#### 02.12.2026 — Dolby: непрерывная обработка

- ✅ Обработка Dolby, ON/OFF, Normal/RAW, паузы и смена форматов приложений работают в проверенных сценариях.
- ⏳ Треск на громких фрагментах и перерывы при восстановлении остаются в работе.

[Результаты](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

#### 02.12.2026 — Dolby: восстановление после сбоя

- ✅ Обработка Dolby восстанавливается в том же приложении и аудиопотоке.
- ⏳ Треск на сложной музыке и перерывы при восстановлении ещё не устранены.

[Результаты](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

#### 02.12.2026 — Dolby: сохранение активного потока

- ✅ Звук возвращается в активное приложение после прерывания обработки.
- ⏳ Восстановление без перерывов и длительная акустическая стабильность остаются в работе.

[Результаты](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

#### 02.12.2026 — Dolby: паузы и форматы

- ✅ Пауза, продолжение, сброс потока и разные форматы приложений работают в проверенных сценариях.
- ❌ Аппаратный PCM24 пока не готов.

[Результаты](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022)

#### 01.12.2026 — Dolby: более плавное восстановление

- ✅ При восстановлении сохраняется стерео и ограничиваются резкие скачки уровня.
- ⏳ Длительная акустическая проверка на сложной музыке остаётся открытой.

[Результаты](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7320167966)

#### 01.12.2026 — Стерео четырёх динамиков и поворот

- ✅ Стерео четырёх динамиков и обычные/перевёрнутые положения предварительно подтверждены прослушиванием.
- ⏳ Треск и искажения на сложных фрагментах остаются в работе.

[Результаты](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7318571860)

#### 01.12.2026 — Dolby для потоков приложений

- ✅ Несколько потоков приложений проходят общую обработку Dolby после микшера Windows.
- ⏳ Длительная стабильность и акустическое качество остаются в работе.

[Результаты](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7316768473)

#### 01.12.2026 — Заводской уровень звука

- ✅ Заводской уровень звука подтверждён тихим акустическим сравнением; калибровка и защита усилителей сохранены.
- ⏳ Более широкая акустическая проверка остаётся в работе.

[Результаты](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7314093201)

#### 26.11.2026 — Стерео Dolby

- ✅ Оригинальная стереообработка Dolby подтверждена.

</details>

## Статус проекта

| Компонент | Статус |
| --- | --- |
| Четыре динамика | ✅ Воспроизведение PCM16 работает; заводская калибровка и защита усилителей сохранены. |
| Стерео Dolby | ✅ Обработка, ON/OFF и смешивание потоков работают. В одинаковом цифровом сравнении время блока уменьшилось на 11,4% с сохранением оригинального выхода. |
| Стерео L/R и поворот | ✅ Каналы подтверждены цифровыми проверками и прослушиванием, включая перевёрнутые положения. |
| Восстановление | ✅ Обработка возвращается быстрее: 3.47 → 2.68 с обхода в тихом сравнении. ⏳ Восстановление без перерывов. |
| Треск и искажения | ⏳ В тихом пятиминутном тесте пропусков не обнаружено; громкие фрагменты ещё требуют акустической проверки. |
| Qualcomm Hexagon DSP | ✅ Экспериментальная передача samples PCM через FastRPC и 60-секундный тест совместной работы прошли. ⏳ Блочная обработка звука. |
| MiSound | ❌ Аудиообработка не готова. ⏳ Совместимый DSP-граф и заводские профили. |
| Аппаратный PCM24 | ❌ Не готов; аппаратный аудиопуть сейчас использует PCM16. |
| Объекты Atmos | ❌ Не готовы. |

## Загрузки

[Аудиодрайвер .20](https://github.com/deskcj/xiaomi-pad5-windows11-audio/releases/download/v4.17.27.20/xiaomi-pad5-audio-4.17.27.20-arm64-driver.zip) · [Экспериментальный Dolby .22 / lab13](https://github.com/deskcj/xiaomi-pad5-windows11-audio/releases/tag/dolby-2.0.0.22-lab13) · [Установка](../driver/INSTALL.md)

## Поддержка и связь

[DonationAlerts](https://www.donationalerts.com/r/deskcj) · [Telegram](https://t.me/deskcj) · [Почта](mailto:deskcj@gmail.com)

Независимый проект сообщества. Названия Xiaomi, Qualcomm и Dolby обозначают используемые устройства и технологии.
