# Звук Xiaomi Pad 5 · Windows 11 ARM64

[![English](https://img.shields.io/badge/English-d0d7de?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHJlY3Qgd2lkdGg9IjYwIiBoZWlnaHQ9IjM2IiBmaWxsPSIjMDEyMTY5Ii8%2BPHBhdGggZD0iTTAgMCA2MCAzNk02MCAwIDAgMzYiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMCIvPjxwYXRoIGQ9Ik0wIDAgNjAgMzZNNjAgMCAwIDM2IiBzdHJva2U9IiNDODEwMkUiIHN0cm9rZS13aWR0aD0iNCIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMiIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI0M4MTAyRSIgc3Ryb2tlLXdpZHRoPSI2Ii8%2BPC9zdmc%2B)](../README.md) [![Русский](https://img.shields.io/badge/%D0%A0%D1%83%D1%81%D1%81%D0%BA%D0%B8%D0%B9-2f81f7?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHBhdGggZmlsbD0iI2ZmZiIgZD0iTTAgMGg2MHYxMkgweiIvPjxwYXRoIGZpbGw9IiMwMDM5QTYiIGQ9Ik0wIDEyaDYwdjEySDB6Ii8%2BPHBhdGggZmlsbD0iI0Q1MkIxRSIgZD0iTTAgMjRoNjB2MTJIMHoiLz48L3N2Zz4%3D)](README.ru.md)

Экспериментальный аудиопроект для Xiaomi Pad 5 (nabu): четыре динамика CS35L41, Dolby и Qualcomm DSP.

[![Поддержать](https://img.shields.io/badge/Support-DonationAlerts-orange?style=for-the-badge)](https://www.donationalerts.com/r/deskcj) [![Telegram](https://img.shields.io/badge/Contact-Telegram-26A5E4?style=for-the-badge&logo=telegram&logoColor=white)](https://t.me/deskcj) [![Написать письмо](https://img.shields.io/badge/Contact-Email-D14836?style=for-the-badge&logo=gmail&logoColor=white)](mailto:deskcj@gmail.com)

## Что работает и где мы сейчас

**Прогресс в разработке есть. Работа оригинального MiSound на DSP пока не доказана. Публичного релиза нет.**

- ✅ **Ранее подтверждено на планшете:** PCM16, четыре динамика, L/R и поворот в проверенных положениях, оригинальная обработка Dolby.
- ✅ **Локально собранный кандидат:** код владения WaveRT/PortCls и проверок запросов сохранён на Cycle319; EWDK ARM64-сборка 17 объектов прошла. Физический D0 и исполнение на DSP этим не подтверждены.
- ❌ **Native DMA-интеграция заблокирована:** штатный контракт владельца PCM/DMA/D0 и завершения callbacks не квалифицирован. Проверенные альтернативы не позволяют безопасно включить native backend.
- ❌ **Пока не подтверждено:** активный ADM playback graph, загрузка оригинальных ресурсов MiSound, настоящий DSP ACK, обработанные DSP PCM и звук MiSound через динамики; аппаратный PCM24, Atmos и устранение треска по акустике.

<!-- audio-latest:start -->
## Последний результат · 6 декабря 2026 · Cycle325

- ✅ **Продвинут OEM-разбор владения:** проверены ещё четыре оригинальные функции и 638 слов инструкций. Исследованные APR-списки принадлежат общему владельцу; их очистка не подтверждает независимое завершение клиентских callbacks или доступа DSP.
- ✅ **Проверена точная идентичность символов:** три точных пути Microsoft symbol store вернули HTTP 404. Подходящие trace metadata по проверенным путям debug-репозитория не получены. Отсутствие всех иных провайдеров и источников metadata не заявляется.
- ⏳ **Native-интеграция остаётся заблокированной:** собственному PCM-буферу нужен штатный владелец физического D0/DMA, безопасное восстановление частичного mapping и независимое завершение APR/ASM/cancel/SSR. Native backend отключён.
- ❌ **MiSound на реальном DSP:** загрузки ресурсов **0**, настоящий ACK **0**, обработанные PCM **0**, воспроизведение через MiSound **0**. Аппаратного продвижения нет. Основной код и последняя EWDK ARM64-сборка из 17 объектов остаются **Cycle319**; новой основной сборки и повторения неизменённых HOST-аудиотестов не было. Исходники и сборки приватны; releases **0**.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Результаты](results/audio-oem-ownership-review-2026-12-06.json)
<!-- audio-latest:end -->

<!-- audio-history:start -->
<details>
<summary><strong>История проекта · 10 предыдущих результатов</strong></summary>

<details>
<summary>2026-12-06 — Cycle319: factory-calibration MDL coverage</summary>

## Последний результат · 6 декабря 2026 · Cycle319

- ✅ **Исправлен локальный основной код:** приватный буфер заводской калибровки теперь резервирует полное покрытие страниц MDL. Для ёмкости 6144 байта отображается 8192 байта; фактическая длина ACDB-параметров остаётся отдельной. Подготовка ADM использует покрытие удерживаемого mapping.
- ✅ **EWDK ARM64-сборка прошла:** 17 объектов основного драйвера. Адресная CPU-регрессия провалилась до исправления и прошла после: **4 сценария, 68 проверок**. Данные фикстуры и нулевое заполнение хвоста сохранены. Исходники и сборки приватны; публичный коммит содержит только документацию.
- ⏳ **OEM-интеграция:** разобран первичный KMDF PDO query/power path. Дочерний D0 обычно удерживает родителя, но это удержание не блокирует переходы системного сна. Автоматического DMA-интерфейса и завершения APR/ASM callbacks оно не даёт. Native-подключение остаётся заблокированным.
- ❌ **Оригинальный MiSound DSP:** загрузки ресурсов **0**, настоящий ACK **0**, обработанные PCM **0**, воспроизведение MiSound **0**. **Прогресс в коде есть; аппаратного продвижения нет.** Native backend отключён. Публичных releases: **0**.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Результаты](results/audio-native-ownership-status-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle317: MDL page-coverage fix</summary>

## Последний результат · 6 декабря 2026 · Cycle317

- ✅ **Исправлен локальный основной код:** логический размер PCM-кольца отделён от покрытия страниц MDL. Для кольца 6144 байта резервируется и отображается 8192 байта; вся выделенная память обнуляется. PCM-формат и логическая длина кольца сохранены.
- ✅ **EWDK ARM64-сборка прошла:** 17 объектов основного драйвера. Адресная CPU-регрессия провалилась до исправления и прошла после: **8 сценариев, 53 проверки**. Исходники и сборки приватны; публичный коммит содержит только документацию.
- ⏳ **OEM-интеграция:** разобраны оставшиеся 17 опубликованных QCIOMMU wrappers и их вспомогательные функции. Атрибуты mapping не доказывают владение физическим D0; восстановление после частичного сбоя mapping и независимое завершение callbacks не подтверждены. Native-подключение остаётся заблокированным.
- ❌ **Оригинальный MiSound DSP:** загрузки ресурсов **0**, настоящий ACK **0**, обработанные PCM **0**, воспроизведение MiSound **0**. **Прогресс в коде есть; аппаратного продвижения нет.** Native backend отключён. Публичных releases: **0**.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Результаты](results/audio-native-ownership-status-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle315: client-buffer OPEN admission fix</summary>

## Последний результат · 6 декабря 2026 · Cycle315

- ✅ **Исправлен локальный основной код:** новый ASM OPEN и его повторная попытка отклоняются, если клиент уже вернул буфер через FreeAudioBuffer, буфер в карантине или поток отсоединён. Владение существующим аппаратным запросом сохраняется для безопасного завершения.
- ✅ **EWDK ARM64-сборка прошла:** 17 объектов основного драйвера. Адресная CPU-регрессия провалилась до исправления и прошла после: **9 сценариев, 75 проверок**. Исходники и сборки приватны; публичный коммит содержит только документацию.
- ⏳ **OEM-интеграция:** проверен новый HEAD QcomAudio. Его SM8550 GPR/AudioReach и прямое управление SMMU не дают совместимого контракта владельца для SM8150. Подключение заблокировано независимым владением D0/PCM DMA и завершением callbacks.
- ❌ **Оригинальный MiSound DSP:** загрузки ресурсов **0**, настоящий ACK **0**, обработанные PCM **0**, воспроизведение MiSound **0**. **Прогресс в коде есть; аппаратного продвижения нет.** Native backend отключён. Публичных releases: **0**.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Результаты](results/audio-native-ownership-status-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle313: direct mapping ownership blocker</summary>

## Последний результат · 6 декабря 2026 · Cycle313

- ✅ **Исправлен локальный основной код:** владелец mapping запрашивает питание провайдера до выделения и удерживает до удаления. Неоднозначный cleanup остаётся в карантине; успешно удалённый handle очищается до отпускания питания.
- ✅ **EWDK ARM64-сборка прошла:** 17 объектов основного драйвера. Адресная CPU-регрессия провалилась до исправления и прошла после: **7 сценариев отказов, 40 проверок**. Исходники и сборки приватны; публичный коммит содержит только документацию.
- ⏳ **OEM-интеграция:** разобраны ещё 15 оригинальных функций. Проверенный block path разбивает диапазоны IOVA и не подтверждает независимое владение нашим PCM MDL/DMA или физическим D0. Native backend остаётся отключённым.
- ❌ **Оригинальный MiSound DSP:** загрузки ресурсов **0**, настоящий ACK **0**, обработанные PCM **0**, воспроизведение MiSound **0**. **Прогресс в коде есть; аппаратного продвижения нет.** Native-интеграция заблокирована. Публичных releases: **0**.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Результаты](results/audio-native-ownership-status-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle312: direct mapping ownership blocker</summary>

## Последний результат · 6 декабря 2026 · Cycle312

- ✅ **Разобран прямой OEM mapping path:** проверена 31 оригинальная функция. Владелец возвращается до импорта MDL, но ошибка импорта не доказывает полный откат mapping.
- ❌ **Безопасная интеграция WaveRT → ASM заблокирована:** проверенный lookup использует общие записи провайдера; независимое владение нашим PCM DMA, физическим D0 и завершение отмены/SSR не подтверждены. Native backend остаётся отключённым.
- ⏳ **Условие продолжения интеграции:** поддерживаемое независимое владение ресурсами Windows Qualcomm. Основные исходники/сборка — **Cycle288, 17 ARM64 objects**; последняя native-диагностика — **Cycle299**. Новой ARM64-сборки, повторных HOST-аудиотестов и аудиотеста на планшете нет.
- ❌ **Оригинальный MiSound на DSP:** загрузки ресурсов **0**, настоящий ACK **0**, обработанные PCM **0**, воспроизведение MiSound **0**. **Аппаратного продвижения нет.** Статус проекта: **blocked**, цель не достигнута. Публичных releases: **0**; исходники/сборки локально и приватно.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Результаты](results/audio-native-ownership-status-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle311: OEM memory provider identified</summary>

## Последний результат · 6 декабря 2026 · Cycle311

- ✅ **Установлен фактический OEM memory provider:** запрос оригинального QCADCM совпал с регистрацией интерфейса установленного QCIOMMU: **400 байт, версия 0**. Найден конкретный путь для проверки прямого владения mapping.
- ❌ **Interface references не подтверждают владение:** проверенные reference/dereference не удерживают переданный контекст и не обеспечивают D0/rundown. Обнаружение интерфейса не означает выдачу native DMA grant или рабочее подключение DSP.
- ⏳ **Следующий блокер:** прямое создание owner, импорт нашего PMDL и lifetime при ошибке/отмене/SSR. Основной код/сборка — **Cycle288, 17 ARM64 objects**; последняя native-диагностика — **Cycle299**. Новой сборки, повторных HOST-аудиотестов и испытания на планшете нет.
- ❌ **Оригинальный MiSound DSP:** загрузки ресурсов **0**, настоящий ACK **0**, обработанные PCM **0**, воспроизведение MiSound **0**. Аппаратного продвижения **нет**. Публичных releases: **0**; исходники/сборки локально и приватно.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Результаты](results/audio-native-ownership-status-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle310: OEM receive/reply ownership</summary>

## Последний результат · 6 декабря 2026 · Cycle310

- ✅ **Проверен OEM unmap при ошибке:** оригинальная процедура доходит до удаления mapping после ошибки APR или неуспешного DSP-ответа. Её завершение не подтверждает прекращение доступа DSP.
- ✅ **Уточнена область cleanup:** клиентский helper обнуляет записи под mutex; общий memory manager стирает cached interface даже после ошибки. Эти пути не дают независимого контракта завершения DMA/callback для WaveRT.
- ⏳ **Native-интеграция остаётся заблокирована:** собственный D0/MDL/DMA, owner при частичном сбое и завершение отмены/SSR не подтверждены. Основной код/сборка — **Cycle288, 17 ARM64 objects**; последняя native-диагностика — **Cycle299**. Новой сборки, повторных HOST-аудиотестов и испытания на планшете нет.
- ❌ **Оригинальный MiSound DSP:** загрузки ресурсов **0**, настоящий ACK **0**, обработанные PCM **0**, воспроизведение MiSound **0**. Аппаратного продвижения на этом шаге **нет**. Публичных releases: **0**; исходники/сборки локально и приватно.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Результаты](results/audio-native-ownership-status-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle309: OEM receive/reply ownership</summary>

## Последний результат · 6 декабря 2026 · Cycle309

- ✅ **Найден оригинальный OEM-путь приёма и ответа:** событие ответа или consumer callback выполняется до transport RxDone. Удаление callback убирает и освобождает запись; проверенная цепочка не подтверждает выход уже вызванного callback.
- ⏳ **Исследование владельца возобновлено:** найдена остановка общего RX-потока. Она не подтверждает независимое владение D0/DMA и завершение отмены/SSR для нашего WaveRT-потока. Native-интеграция остаётся заблокирована этим контрактом.
- ✅ **Исходники и сборки сохранены локально:** основной драйвер/сборка — **Cycle288, 17 ARM64 objects**; последняя native-диагностика — **Cycle299**. Основной код не менялся; новой ARM64-сборки и испытания на планшете нет. Старые captures использованы повторно; HOST-аудиотесты не повторялись.
- ❌ **Оригинальный MiSound DSP:** загрузки ресурсов **0**, настоящий ACK **0**, обработанные PCM **0**, воспроизведение MiSound **0**. Аппаратного продвижения на этом шаге **нет**. Публичных releases: **0**.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Результаты](results/audio-native-ownership-status-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle308: native ownership blocker and GLINK references</summary>

## Последний результат · 6 декабря 2026 · Cycle308

- ✅ **Проверены настоящие GLINK channel references:** штатные retain/release проверяют состояние канала и изменяют внутренний refcount. Эти private helpers не выставлены в проверенном provider interface и не дают физический D0 или собственный PCM/DMA grant.
- ❌ **Native-интеграция заблокирована:** одно условие владения сохраняется в трёх фактических последовательных goal turns. Требуется штатный контракт/изменение на стороне реального владельца D0/DMA/callbacks; новые caller guards или HOST-тесты его не создают.
- ✅ **Локальные исходники и сборки сохранены:** основной код/сборка — **Cycle288, 17 ARM64 objects**; последняя native-диагностика — **Cycle299**. Основной драйвер не менялся, новой ARM64-сборки и испытания на планшете нет.
- ❌ **Оригинальный MiSound DSP:** загрузки ресурсов **0**, настоящий ACK **0**, обработанные PCM **0**, воспроизведение MiSound **0**. Главная цель не достигнута; публичных releases **0**.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Результаты](results/audio-native-ownership-status-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle307: OEM D0, MDL cleanup and PnP lifetime</summary>

## Последний результат · 6 декабря 2026 · Cycle307

- ✅ **Разобрано время жизни OEM-пути:** QACT-очередь явно использует `PowerManaged=False`; входящий запрос не подтверждает физический D0. Suspend выполняет drain очереди и завершение timer/request, но владение DSP-буфером этим не доказано.
- ✅ **Найден конкретный блокер cleanup:** штатный код продолжает освобождение MDL после ошибки удаления mapping; проверенные вызывающие ветки затем очищают record. Это статическое доказательство; сбой на планшете не провоцировался.
- ❌ **Собственный WaveRT → DSP не подтверждён:** PnP-уведомления и общий work-item flush не дают независимого APR/ASM/SSR rundown. Следующий шаг — настоящие receive/close callbacks и power admission.
- ✅ **Локальная работа сохранена:** основной код/сборка — **Cycle288, 17 ARM64 objects**; последняя native-диагностика — **Cycle299**. Новых изменений основного драйвера, ARM64-сборки и повторных HOST-аудиотестов нет.
- ❌ **Оригинальный MiSound DSP:** загрузки ресурсов **0**, настоящий ACK **0**, обработанные PCM **0**, воспроизведение MiSound **0**.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Результаты](results/audio-oem-lifetime-review-2026-12-06.json)

</details>

</details>
<!-- audio-history:end -->

## Публичные релизы

**Публичного релиза пока нет.** Пять старых экспериментальных releases и их пакеты убраны. Старые публичные исходники драйвера и прототипы также удалены на время разработки текущей реализации.

## Отказ от ответственности

Это независимый проект сообщества. Названия компаний и продуктов указывают на используемое оборудование и технологии.

> Экспериментальные драйверы ядра предоставляются как есть. Перед установкой тестовой сборки сделайте резервную копию Windows и подготовьте способ восстановления.


