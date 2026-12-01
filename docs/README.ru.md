# Звук Xiaomi Pad 5 · Windows 11 ARM64

[![English](https://img.shields.io/badge/English-d0d7de?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHJlY3Qgd2lkdGg9IjYwIiBoZWlnaHQ9IjM2IiBmaWxsPSIjMDEyMTY5Ii8%2BPHBhdGggZD0iTTAgMCA2MCAzNk02MCAwIDAgMzYiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMCIvPjxwYXRoIGQ9Ik0wIDAgNjAgMzZNNjAgMCAwIDM2IiBzdHJva2U9IiNDODEwMkUiIHN0cm9rZS13aWR0aD0iNCIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMiIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI0M4MTAyRSIgc3Ryb2tlLXdpZHRoPSI2Ii8%2BPC9zdmc%2B)](../README.md) [![Русский](https://img.shields.io/badge/%D0%A0%D1%83%D1%81%D1%81%D0%BA%D0%B8%D0%B9-2f81f7?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHBhdGggZmlsbD0iI2ZmZiIgZD0iTTAgMGg2MHYxMkgweiIvPjxwYXRoIGZpbGw9IiMwMDM5QTYiIGQ9Ik0wIDEyaDYwdjEySDB6Ii8%2BPHBhdGggZmlsbD0iI0Q1MkIxRSIgZD0iTTAgMjRoNjB2MTJIMHoiLz48L3N2Zz4%3D)](README.ru.md)

Экспериментальный аудиодрайвер Xiaomi Pad 5 (nabu) для четырёх динамиков CS35L41.

## История обновлений

### 01.12.2026 — заводской уровень звука, кандидат .30

- ✅ Восстановлено заводское усиление. Тихий акустический A/B/A показал **+7,85 дБ L / +7,75 дБ R** при одинаковом PCM и неизменной громкости Windows; повторный исходный замер отличался всего на 0,1 дБ.
- ✅ Подписанный кандидат испытан на четырёх усилителях; заводская калибровка и настройки защиты сохранены.
- ⏳ Треск и искажения на обычной громкости ещё исследуются. Кандидат .30 экспериментальный.

[Подтверждённый замер](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7314093201)

<details>
<summary>Предыдущий подтверждённый прогресс</summary>

#### 01.12.2026 — Dolby APO .23

- ✅ Оригинальная стереообработка Dolby испытана в звуковом движке Windows, с ON/OFF и автоматической фоновой службой.
- ✅ Цифровые L-only/R-only прошли в Normal и RAW.
- ⏳ Непрерывная работа нескольких потоков, восстановление и задержка ещё дорабатываются.

#### 26.11.2026 — Dolby .22 / lab13

- ✅ Опубликован подписанный экспериментальный пакет Dolby; оригинальная стереообработка проверена.
- ❌ Объекты Atmos и обработка MiSound в DSP ещё не завершены.

</details>

## Статус проекта

| Компонент | Статус |
| --- | --- |
| Четыре усилителя | ✅ Установлены и работают; заводская калибровка сохранена. |
| Заводской уровень звука | ✅ Тихое акустическое сравнение .30 прошло. ⏳ Расширенная проверка. |
| Dolby, стерео | ✅ Оригинальная обработка и ON/OFF. ⏳ Пропуски с несколькими потоками, задержка 128 мс и восстановление. |
| Стерео L/R | ✅ Цифровое разделение. ⏳ Физическое распределение L/R по четырём динамикам. |
| Треск и искажения | ❌ Исправление на обычной громкости ещё не подтверждено. |
| MiSound через Qualcomm DSP | ❌ Реальная обработка не завершена. |
| Объекты Atmos | ❌ Не реализованы. |
| Аппаратный PCM24 | ❌ Аппаратный путь пока остаётся 16-битным. |
| Каналы при повороте | ❌ Не установлено. |

## Загрузки

[Аудиодрайвер .20](https://github.com/deskcj/xiaomi-pad5-windows11-audio/releases/download/v4.17.27.20/xiaomi-pad5-audio-4.17.27.20-arm64-driver.zip) · [Экспериментальный Dolby .22 / lab13](https://github.com/deskcj/xiaomi-pad5-windows11-audio/releases/tag/dolby-2.0.0.22-lab13) · [Установка](../driver/INSTALL.md)

## Поддержка и связь

[DonationAlerts](https://www.donationalerts.com/r/deskcj) · [Telegram](https://t.me/deskcj) · [Почта](mailto:deskcj@gmail.com)

Независимый проект сообщества. Названия Xiaomi, Qualcomm и Dolby обозначают используемые устройства и технологии.
