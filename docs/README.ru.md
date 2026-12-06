# Звук Xiaomi Pad 5 · Windows 11 ARM64

[![English](https://img.shields.io/badge/English-d0d7de?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHJlY3Qgd2lkdGg9IjYwIiBoZWlnaHQ9IjM2IiBmaWxsPSIjMDEyMTY5Ii8%2BPHBhdGggZD0iTTAgMCA2MCAzNk02MCAwIDAgMzYiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMCIvPjxwYXRoIGQ9Ik0wIDAgNjAgMzZNNjAgMCAwIDM2IiBzdHJva2U9IiNDODEwMkUiIHN0cm9rZS13aWR0aD0iNCIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMiIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI0M4MTAyRSIgc3Ryb2tlLXdpZHRoPSI2Ii8%2BPC9zdmc%2B)](../README.md) [![Русский](https://img.shields.io/badge/%D0%A0%D1%83%D1%81%D1%81%D0%BA%D0%B8%D0%B9-2f81f7?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHBhdGggZmlsbD0iI2ZmZiIgZD0iTTAgMGg2MHYxMkgweiIvPjxwYXRoIGZpbGw9IiMwMDM5QTYiIGQ9Ik0wIDEyaDYwdjEySDB6Ii8%2BPHBhdGggZmlsbD0iI0Q1MkIxRSIgZD0iTTAgMjRoNjB2MTJIMHoiLz48L3N2Zz4%3D)](README.ru.md)

Экспериментальный аудиопроект для Xiaomi Pad 5 (nabu): четыре динамика CS35L41, Dolby и Qualcomm DSP.

[![Поддержать](https://img.shields.io/badge/Support-DonationAlerts-orange?style=for-the-badge)](https://www.donationalerts.com/r/deskcj) [![Telegram](https://img.shields.io/badge/Contact-Telegram-26A5E4?style=for-the-badge&logo=telegram&logoColor=white)](https://t.me/deskcj) [![Написать письмо](https://img.shields.io/badge/Contact-Email-D14836?style=for-the-badge&logo=gmail&logoColor=white)](mailto:deskcj@gmail.com)

## Что работает и где мы сейчас

**Прогресс в разработке есть. Работа оригинального MiSound на DSP пока не доказана. Публичного релиза нет.**

- ✅ **Ранее подтверждено на планшете:** PCM16, четыре динамика, L/R и поворот в проверенных положениях, оригинальная обработка Dolby.
- ✅ **Локально собранный кандидат:** код владения WaveRT/PortCls и проверок запросов сохранён на Cycle288; EWDK ARM64-сборка 17 объектов прошла. Физический D0 и исполнение на DSP этим не подтверждены.
- ❌ **Native DMA-интеграция заблокирована:** штатный контракт владельца PCM/DMA/D0 и завершения callbacks не квалифицирован. Проверенные альтернативы не позволяют безопасно включить native backend.
- ❌ **Пока не подтверждено:** активный ADM playback graph, загрузка оригинальных ресурсов MiSound, настоящий DSP ACK, обработанные DSP PCM и звук MiSound через динамики; аппаратный PCM24, Atmos и устранение треска по акустике.

<!-- audio-latest:start -->
## Последний результат · 6 декабря 2026 · Cycle310

- ✅ **Проверен OEM unmap при ошибке:** оригинальная процедура доходит до удаления mapping после ошибки APR или неуспешного DSP-ответа. Её завершение не подтверждает прекращение доступа DSP.
- ✅ **Уточнена область cleanup:** клиентский helper обнуляет записи под mutex; общий memory manager стирает cached interface даже после ошибки. Эти пути не дают независимого контракта завершения DMA/callback для WaveRT.
- ⏳ **Native-интеграция остаётся заблокирована:** собственный D0/MDL/DMA, owner при частичном сбое и завершение отмены/SSR не подтверждены. Основной код/сборка — **Cycle288, 17 ARM64 objects**; последняя native-диагностика — **Cycle299**. Новой сборки, повторных HOST-аудиотестов и испытания на планшете нет.
- ❌ **Оригинальный MiSound DSP:** загрузки ресурсов **0**, настоящий ACK **0**, обработанные PCM **0**, воспроизведение MiSound **0**. Аппаратного продвижения на этом шаге **нет**. Публичных releases: **0**; исходники/сборки локально и приватно.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Результаты](results/audio-native-ownership-status-2026-12-06.json)
<!-- audio-latest:end -->

<!-- audio-history:start -->
<details>
<summary><strong>История проекта · 10 предыдущих результатов</strong></summary>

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

<details>
<summary>2026-12-06 — Cycle305: alternate OEM provider and command ownership</summary>

## Последний результат · 6 декабря 2026 · Cycle305

- ✅ **Разобраны пять дополнительных OEM-команд:** они управляют gain/mute и событиями потока. Отдельный проверенный запрос возвращает задержку DSP-пути; владение PCM/DMA эти операции не подтверждают.
- ✅ **Проверен другой старый provider 8150:** при частичном сбое mapping созданный owner по-прежнему скрыт от вызывающего кода. Этот вариант не устраняет блокер native-буфера; сбой на планшете не провоцировался.
- ❌ **Собственный WaveRT → DSP остаётся заблокирован:** штатный контракт D0/DMA и завершения callbacks не квалифицирован. Следующий шаг — владение и очистка QACT request buffers.
- ✅ **Локальная работа сохранена:** основной код/сборка — **Cycle288, 17 ARM64 objects**; последняя native-диагностика — **Cycle299**. Основной драйвер не менялся, новой ARM64-сборки и повторных HOST-аудиотестов нет.
- ❌ **Оригинальный MiSound на DSP:** загрузки ресурсов **0**, настоящий DSP ACK **0**, обработанные DSP PCM **0**, воспроизведение через MiSound **0**. Native mapping и DSP-команды не выполнялись.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Результаты](results/audio-oem-provider-review-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle304: OEM allocation rollback and native owner blocker</summary>

## Последний результат · 6 декабря 2026 · Cycle304

- ✅ **Конкретный OEM-блокер найден:** проверенный error path вложенного allocator резервирует диапазон в одном address space, а rollback выполняет через другой перед удалением allocation record. Это статическое доказательство; сбой на планшете не провоцировался.
- ❌ **Native DSP-интеграция заблокирована:** проверенные descriptor, notifier и address-query методы не дают владение PCM/DMA и не подтверждают независимое завершение callbacks. Нужен штатный контракт владельца D0/mapping/rundown или совместимая реализация provider.
- ✅ **Локальный код и сборка сохранены:** основной код остаётся на **Cycle288, 17 ARM64 objects**; последняя native-диагностика — **Cycle299**. Изменений основного кода, новой ARM64-сборки и повторных HOST-аудиотестов нет.
- ❌ **Оригинальный MiSound на DSP:** загрузки ресурсов **0**, настоящий DSP ACK **0**, обработанные DSP PCM **0**, воспроизведение через MiSound **0**. Native allocator, DMA map, DSP-команды и тест воспроизведения не выполнялись.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Результаты](results/audio-native-owner-blocker-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle302: OEM client constructor and DMA ownership</summary>

## Последний результат · 6 декабря 2026 · Cycle302

- ✅ **OEM-владение DMA уточнено:** оригинальный конструктор client использует диапазон вызывающего драйвера и отвергает нулевой размер. Самостоятельный DMA-диапазон он не выдаёт. Освобождение allocator не подтверждает завершение DSP/APR/SSR.
- ✅ **Локальная работа сохранена:** основной драйвер остаётся на **Cycle288, 17 ARM64 objects**; последняя native-диагностика — **Cycle299**. Неизменённые сборки и HOST-аудиотесты не повторялись.
- ⏳ **Следующее действие:** квалифицировать отдельную штатную выдачу OEM buffer с возвращаемым владельцем при частичном сбое, удержанием физического D0 и callbacks. Native backend остаётся отключённым до доказательства этого контракта.
- ❌ **Оригинальный MiSound на DSP:** загрузки ресурсов **0**, настоящий DSP ACK **0**, обработанные DSP PCM **0**, воспроизведение через MiSound **0**. Allocator, DMA mapping и DSP-команды не вызывались.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Результаты](results/audio-oem-client-ownership-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle301: exact IORT resolver and QCRT identity</summary>

## Последний результат · 6 декабря 2026 · Cycle301

- ✅ **DMA-блокер уточнён:** текущий IORT планшета прочитан повторно, checksum и hash проверены. В нём есть родительский **ADCM**, но **нет точной записи QCRT**. Разобранный штатный SMMUv2 resolver требует точную идентичность устройства; подставлять mapping родителя нельзя.
- ✅ **Доказательства и локальная работа сохранены:** точные Microsoft symbols сопоставлены с установленным ядром и использованы для поиска resolver. Основной аудиокод остаётся на **Cycle288, 17 ARM64 objects**; последняя native-диагностика — **Cycle299**. Неизменённые сборки и HOST-аудиотесты не повторялись.
- ⏳ **Следующее действие:** квалифицировать штатную OEM-передачу mapping собственному клиенту, включая физический D0, владение при частичном сбое и завершение APR/ASM/SSR. Доступные IOMMU interface и совпадающий ACPI device ID пока не дают такого контракта.
- ❌ **Оригинальный MiSound на DSP:** загрузки ресурсов **0**, настоящий DSP ACK **0**, обработанные DSP PCM **0**, воспроизведение через MiSound **0**. Allocator, DMA mapping и DSP-команды в этом исследовании не вызывались.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Результаты](results/audio-qcrt-iort-association-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle294–299: IOMMU bus and ACPI device ID</summary>

## Последний результат · 6 декабря 2026 · Cycle294–299

- ✅ **Новые подтверждения с планшета:** стандартный DMA bus-запрос вернул **STATUS_NOT_SUPPORTED**, но альтернативный **IOMMU bus V2** доступен для точного audio PDO. Интерфейс предоставляет Windows **ACPI.sys**; настоящий **54-байтовый device ID** совпал с QCRT.
- ✅ **Локальная реализация ARM64:** адресная kernel-диагностика собрана EWDK и выполнена с освобождением query-reference и PnP-уведомления. Основные аудиоисходники остаются на сохранённой сборке **Cycle288 из 17 объектов**. Неизменённые HOST-аудиотесты не повторялись.
- ⏳ **Следующий DMA-блокер:** установить собственный IORT input mapping QCRT и его владельца. В firmware описан родительский ADCM; его stream IDs нельзя автоматически присвоить нашему драйверу. Физический D0, безопасные mappings и завершение APR/ASM/SSR пока не квалифицированы.
- ❌ **Доказательства MiSound на DSP:** загрузки ресурсов **0**, настоящий DSP ACK **0**, обработанные DSP PCM **0**, воспроизведение через MiSound **0**. DMA device/domain/map и DSP-команды не создавались; действующая аудиоконфигурация сохранена.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Результаты](results/audio-qcrt-iommu-bus-device-id-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle293: Exact audio PDO and input query</summary>

## Последний результат · 6 декабря 2026 · Cycle293

- ✅ **Точный QCRT PDO подтверждён на планшете:** native read-only запрос проверил идентичность аудиоустройства. Ссылки на файл/PDO и PnP-уведомление безопасно освобождены.
- ✅ **Локальная диагностика ARM64:** три локальных kernel-исходника, два EWDK kernel objects; настоящий metadata-запрос выполнен. Основной аудиокод остаётся на сохранённой сборке **Cycle288 из17 объектов**. Неизменённые HOST-аудиотесты не повторялись.
- ⏳ **Конкретный DMA-блокер:** extended IOMMU interface доступен, но запрос input mappings для QCRT вернул **STATUS_NOT_IMPLEMENTED**. Input IDs и DMA mappings не получены. Следующее действие — проверить настоящий стандартный bus DMA interface; D0 и владение APR/ASM/SSR остаются неквалифицированными.
- ❌ **Доказательства MiSound на DSP:** загрузки ресурсов **0**, настоящий DSP ACK **0**, обработанные DSP PCM **0**, воспроизведение через MiSound **0**. Конфигурация действующих аудиослужб сохранена; проверялись metadata, PCM не воспроизводился.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Результаты](results/audio-qcrt-input-query-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — Cycle292: Native IOMMU capability</summary>

## Последний результат · 6 декабря 2026 · Cycle292

- ✅ **Новое native-подтверждение на планшете:** документированный extended IOMMU interface ядра вернул успех, корректную V1-таблицу и функцию запроса input mappings. Исходные указатели в файле ядра не определяли доступность API во время работы.
- ✅ **Локальная реализация ARM64:** read-only kernel diagnostic собран EWDK и выполнил эту проверку. Основной аудиодрайвер остаётся на проверенной сборке Cycle288 из **17 объектов**; исходники сохранены. Неизменённые HOST-аудиотесты не повторялись.
- ⏳ **Следующий конкретный шаг:** проверить точный audio PDO и запросить его допустимые DMA input IDs. Доступность API ещё не даёт собственных DMA mappings, физического D0 или безопасного APR/ASM/SSR lifetime; native audio START остаётся неподдерживаемым.
- ❌ **Доказательства MiSound на DSP:** загрузки ресурсов **0**, настоящий DSP ACK **0**, обработанные DSP PCM **0**, воспроизведение через MiSound **0**. PCM через DSP-путь кандидата не передавался. Конфигурация действующих аудиослужб сохранена.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Результаты](results/audio-native-iommu-capability-2026-12-06.json)

</details>

</details>
<!-- audio-history:end -->

## Публичные релизы

**Публичного релиза пока нет.** Пять старых экспериментальных releases и их пакеты убраны. Старые публичные исходники драйвера и прототипы также удалены на время разработки текущей реализации.

## Отказ от ответственности

Это независимый проект сообщества. Названия компаний и продуктов указывают на используемое оборудование и технологии.

> Экспериментальные драйверы ядра предоставляются как есть. Перед установкой тестовой сборки сделайте резервную копию Windows и подготовьте способ восстановления.


