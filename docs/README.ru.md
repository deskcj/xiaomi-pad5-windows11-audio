# Звук Xiaomi Pad 5 · Windows 11 ARM64

[![English](https://img.shields.io/badge/English-d0d7de?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHJlY3Qgd2lkdGg9IjYwIiBoZWlnaHQ9IjM2IiBmaWxsPSIjMDEyMTY5Ii8%2BPHBhdGggZD0iTTAgMCA2MCAzNk02MCAwIDAgMzYiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMCIvPjxwYXRoIGQ9Ik0wIDAgNjAgMzZNNjAgMCAwIDM2IiBzdHJva2U9IiNDODEwMkUiIHN0cm9rZS13aWR0aD0iNCIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMiIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI0M4MTAyRSIgc3Ryb2tlLXdpZHRoPSI2Ii8%2BPC9zdmc%2B)](../README.md) [![Русский](https://img.shields.io/badge/%D0%A0%D1%83%D1%81%D1%81%D0%BA%D0%B8%D0%B9-2f81f7?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHBhdGggZmlsbD0iI2ZmZiIgZD0iTTAgMGg2MHYxMkgweiIvPjxwYXRoIGZpbGw9IiMwMDM5QTYiIGQ9Ik0wIDEyaDYwdjEySDB6Ii8%2BPHBhdGggZmlsbD0iI0Q1MkIxRSIgZD0iTTAgMjRoNjB2MTJIMHoiLz48L3N2Zz4%3D)](README.ru.md)

Экспериментальный аудиопроект для Xiaomi Pad 5 (nabu): четыре динамика CS35L41, Dolby и Qualcomm DSP.

[![Поддержать](https://img.shields.io/badge/Support-DonationAlerts-orange?style=for-the-badge)](https://www.donationalerts.com/r/deskcj) [![Telegram](https://img.shields.io/badge/Contact-Telegram-26A5E4?style=for-the-badge&logo=telegram&logoColor=white)](https://t.me/deskcj) [![Написать письмо](https://img.shields.io/badge/Contact-Email-D14836?style=for-the-badge&logo=gmail&logoColor=white)](mailto:deskcj@gmail.com)

## Что работает и где мы сейчас

**Штатный OEM Windows PCM copy-путь подтверждён. Работа оригинального MiSound на DSP пока не доказана. Публичного релиза нет.**

- ✅ **Ранее подтверждено на планшете:** PCM16, четыре динамика, L/R и поворот в проверенных положениях, оригинальная обработка Dolby.
- ✅ **Локально собранный кандидат:** код владения WaveRT/PortCls и проверок запросов сохранён на Cycle319; EWDK ARM64-сборка 17 объектов прошла. Физический D0 и исполнение на DSP этим не подтверждены.
- ✅ **OEM Windows PCM copy-submit подтверждён:** QCAUD принял 2 880 тихих кадров; padding опустел, освобождение успешно. Это не доказывает DSP-обработку или акустический результат.
- ⏳ **Собственная kernel DMA-интеграция заблокирована:** независимое владение D0/DMA/MDL/coherency и завершение callbacks не подтверждены. Native backend отключён.
- ❌ **Пока не подтверждено:** активный ADM playback graph, загрузка оригинальных ресурсов MiSound, настоящий DSP ACK, обработанные DSP PCM и звук MiSound через динамики; аппаратный PCM24, Atmos и устранение треска по акустике.
- ⏳ **Получен ответ Qualcomm по доступу:** сведения сверх публичных материалов направлены к Sales Account Manager при установленном деловом отношении. Подходящий Windows SM8150 контракт владельца PCM/D0/DMA/callbacks не предоставлен; доступ компании и наличие BSP не подтверждены. [Порядок доступа](https://www.qualcomm.com/support/working-with-qualcomm) · [Отчёт](results/audio-qualcomm-access-status-2026-12-06.json).

<!-- audio-latest:start -->
## Последний результат · 7 декабря 2026 · Подтверждён первый OEM Windows PCM copy-submit

- ✅ **Реальная проверка на Nabu:** штатный Windows render-путь через QCAUD принял три тихих пакета — суммарно **2 880 Windows PCM-кадров** (48 кГц, 16 бит, стерео L/R). Padding опустел, освобождение завершилось успешно, громкость не менялась. Снимок power state показал D0 во время потока. Это подтверждает OEM copy-путь; собственного физического владения D0/DMA пока нет.
- ✅ **Живые данные транспорта:** ограниченная трасса содержит **467 записей, включая 179 APR, без потерь**. Сопоставлены 35 пар request/header/Windows completion. GLINK и packet-log snapshots также разобраны; полного APR-ответа для подтверждения DSP ACK они не дали.
- ✅ **Локальный код и ARM64:** OEM copy-client и диагностика модулей собраны через EWDK ARM64 (**1 объект утилиты**); **33 HOST-проверки пройдены**. Запрос модулей endpoint успешен: **0 модулей**. Сервис модулей инициализированного pin вернул **E_NOINTERFACE**. Команды модулям не отправлялись.
- ⏳ **Следующая зависимость:** штатный OEM-путь управления оригинальными ресурсами MiSound и получения полного ответа ADSP, с доказанным D0/DMA/coherency и завершением callback/cancel/SSR. Собственный kernel backend отключён. Основной драйвер не менялся; последняя ARM64-сборка — **Cycle319, 17 объектов**.
- ❌ **Аппаратные показатели MiSound остаются 0 / 0 / 0 / 0:** загрузки оригинальных ресурсов, настоящий DSP ACK, обработанные DSP PCM-кадры и воспроизведение через MiSound. Windows-кадры не засчитываются как DSP-кадры. Тихие тесты не подтверждают акустический результат. Заводская калибровка, защита и конфигурация Dolby не менялись; исходники/сборки приватны; релизов **0**.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Отчёт](results/audio-oem-copy-submit-2026-12-07.json)
<!-- audio-latest:end -->

<!-- audio-history:start -->
<details>
<summary><strong>История проекта · 10 предыдущих результатов</strong></summary>

<details>
<summary>2026-12-07 — IFR replay выполнен на Nabu</summary>

## Последний результат · 7 декабря 2026 · IFR replay выполнен на Nabu

- ✅ **Устранён барьер аппаратной диагностики:** обязательный резерв C: восстановлен сжатием проверенных файлов runtime с сохранением содержимого и путей. Затем выполнен один IFR replay через штатное повышение процесса Windows; UAC, группы и ACL не менялись. Observer завершился успешно, принадлежащая ему trace-сессия закрыта; сохранён ETL **32 КиБ**.
- ✅ **ARM64-код и реальные записи:** новый reader полного содержимого ETW собран через EWDK ARM64 (**1 диагностический объект**, Control Flow Guard). Разобраны все **188 записей без потерь**: 174 с message GUID, присутствующими в установленном QCADCM, 9 с GUID из WppRecorder и 5 записей metadata trace. Это журналы Windows-драйверов; они не доказывают обработку на DSP.
- ⏳ **Следующий блокер конкретизирован:** в этом snapshot **0 записей APR message GUID и 0 кандидатов полного basic response**. Новые QCADCM status-записи требуют проверки источника и схемы. Поддерживаемый контракт per-client D0, собственного DMA/MDL либо copy-submit и завершения callback/remote DMA/cancel/SSR всё ещё не установлен. Native DSP backend отключён.
- ❌ **Аппаратные показатели MiSound остаются 0 / 0 / 0 / 0:** загрузки оригинальных ресурсов, настоящий DSP ACK, DSP PCM-кадры и воспроизведение через MiSound. PCM, ресурсы и команды DSP не отправлялись; нового playback/акустического теста не было. Основной драйвер не менялся; последняя его ARM64-сборка — **Cycle319, 17 объектов**. Заводская калибровка и защита сохранены; исходники/сборки приватны; релизов **0**.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Отчёт](results/audio-ifr-replay-2026-12-07.json)

</details>

<details>
<summary>2026-12-07 — Проверен новый WaveRT capture-кандидат</summary>

## Последний результат · 7 декабря 2026 · Проверен новый WaveRT capture-кандидат

- ✅ **Новые данные исходного кода:** [WaveRT capture для Fold3](https://github.com/agcarbajo/Port-Windows-11-Galaxy-Z-Fold3/commit/4914772a6bec56d7cd91a8f3cc9f946a5abab707) проверен по пяти точным Git blobs, включая встроенный сценарий сессии. PCM копируется из отдельного DSP-буфера в WaveRT ring: 48 кГц / 16 бит / моно. Streaming completion теперь публикует тело под той же блокировкой, которую использует читатель. Заявленный автором результат микрофона SM8350 наш проект на Nabu не воспроизводил.
- ⏳ **Конкретный блокер интеграции:** сценарий создаёт ASM mappings, а освобождение памяти отслеживает AFE mappings. Ошибка ASM unmap может пропустить локальную проверку освобождения без доказанного завершения remote DMA. Дополнительно обнаружены потеря ссылки на созданный поток при ошибке и игнорирование таймаута его завершения. Поддерживаемый контракт Nabu D0/DMA/MDL/copy-submit и callback/cancel/SSR не установлен.
- ❌ **Нового кода основного драйвера, ARM64-сборки и аудиотеста планшета нет:** кандидат не запускался, не компилировался и не интегрировался. Последняя основная EWDK ARM64-сборка — **Cycle319, 17 объектов**; диагностическая — **Cycle373, 1 объект**. Native backend отключён.
- ❌ **Аппаратные показатели MiSound остаются 0 / 0 / 0 / 0:** загрузки оригинальных ресурсов, настоящий DSP ACK, DSP PCM-кадры и воспроизведение через MiSound. Новые данные кода пока не дали аппаратного прогресса. Для IFR capture резерв C: остаётся ниже обязательного 1 ГиБ; запас commit memory при этой проверке достаточен. Заводская калибровка и защита сохранены. Исходники и сборки приватны; релизов **0**.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Отчёт](results/audio-wavert-candidate-2026-12-07.json)

</details>

<details>
<summary>2026-12-07 — Проверено обновление внешнего APR-клиента</summary>

## Последний результат · 7 декабря 2026 · Проверено обновление внешнего APR-клиента

- ✅ **Новые данные исходного кода:** [изменения APR-клиента Fold3](https://github.com/agcarbajo/Port-Windows-11-Galaxy-Z-Fold3/compare/6a5beaa032e2fef9c5db3442ae09a9025686157f...9aef493901e9d607c5e09e7a22c94f3d2977542e) проверены по четырём точным Git blobs. Прежний журнал на 64 записи больше не блокирует ASM read completion: ёмкость выросла до 4 096, READ_DONE обрабатывается независимо. Автор сообщает о данных DMIC на SM8350 после платформенного power vote. Наш проект этот результат не воспроизводил.
- ⏳ **Владение устройством Nabu не подтверждено:** кандидат по-прежнему кодирует физический адрес/SID и не устанавливает импорт собственного Windows DMA/MDL или независимое D0. Публикация completion и retirement всех ASM mappings остаются незакрытыми. PMIC/GPIO-настройки относятся к Fold3 и на Nabu не применялись.
- ❌ **Нового кода основного драйвера, ARM64-сборки и теста планшета нет:** чужой sender не запускался, не компилировался и не интегрировался. Последняя основная EWDK ARM64-сборка — **Cycle319, 17 объектов**; последняя диагностическая — **Cycle373, 1 объект**. Native backend отключён. Новые данные Linux Audio PD также не дают соответствующего Windows owner ABI.
- ❌ **Аппаратные показатели MiSound остаются 0 / 0 / 0 / 0:** загрузки оригинальных ресурсов, настоящий DSP ACK, DSP PCM-кадры и воспроизведение через MiSound. IFR capture требует резерва C: 1 ГиБ и реальных записей полного ответа; резерв ниже порога. Собственные runtime-копии слишком малы для его восстановления; файлы не переносились и не удалялись. Заводская калибровка и защита сохранены; исходники/сборки приватны; релизов **0**.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Отчёт](results/audio-updated-apr-candidate-2026-12-07.json)

</details>

<details>
<summary>2026-12-07 — Условие записи полного DSP-ответа</summary>

## Последний результат · 7 декабря 2026 · Условие записи полного DSP-ответа

- ✅ **Локальный код и ARM64-сборка:** в IFR observer добавлен режим чтения политики recorder. EWDK ARM64-сборка прошла (**1 диагностический объект**, Control Flow Guard). Режим читает метаданные реестра Windows, не создаёт trace-сессию и не отправляет DSP-запросы. Основной драйвер не менялся; последняя его ARM64-сборка — **Cycle319, 17 объектов**.
- ✅ **Новые данные конфигурации на Nabu:** служба QCADCM и ключ Parameters доступны; значение **VerboseOn отсутствует** (Windows query status **2**). Microsoft документирует [default 0 при инициализации](https://learn.microsoft.com/en-us/windows-hardware/drivers/devtest/using-wpp-recorder). Это проверка конфигурации; живой флаг recorder не читался.
- ⏳ **Для полного ответа требуется дополнительное подтверждение:** найденная ветка полного basic-response зависит от recorder verbosity. IFR replay выгружает сохранённые записи и не создаёт ответы, которые не были записаны. Живое verbose-состояние и реальные записи полного ответа ещё не подтверждены. Резерв C: также ниже обязательного **1 ГиБ**. Capture, записи в реестр, перезапуска службы и повторного неизменённого аудиотеста не было.
- ❌ **Аппаратные этапы MiSound остаются 0 / 0 / 0 / 0:** загрузки оригинальных ресурсов, настоящий DSP ACK, DSP PCM-кадры и воспроизведение через MiSound. Ранее найденные 33 исторических нулевых status по-прежнему не дают полного ACK. Для собственного PCM нужен поддерживаемый OEM-контракт D0/DMA/MDL/coherency/callback/cancel/SSR. Native backend отключён; калибровка и защита сохранены. Исходники и сборки приватны; релизов **0**.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Отчёт](results/audio-recorder-policy-2026-12-07.json)

</details>

<details>
<summary>2026-12-07 — Восстановлены данные OEM-ответов</summary>

## Последний результат · 7 декабря 2026 · Восстановлены данные OEM-ответов

- ✅ **Новый локальный код и ARM64-сборка:** реализован offline ETW-reader, собран EWDK (**1 диагностический объект**, Control Flow Guard). Он читает сохранённый файл трассы, не создаёт trace-сессию и не отправляет DSP-запросы. Основной драйвер не менялся; последняя его ARM64-сборка — **Cycle319, 17 объектов**.
- ✅ **Новые данные из сохранённой OEM-трассы Nabu:** извлечены **1 699 записей со словом ответа и ключом token** через отдельный manifest ETW provider; они сопоставлены с сохранёнными request/reply-событиями. **33 basic-response записи содержат слово status 0**. Потерь трассы, отклонённых форматов и конфликтов корреляции нет.
- ⏳ **Полное подтверждение ACK ещё отсутствует:** в этих записях нет возвращённого command-echo и полного тела ответа. 33 нулевых status — данные об историческом OEM-пути; они **не засчитаны как подтверждённый ACK собственного драйвера или MiSound**. Эта ветка пишет через обычный ETW, поэтому IFR replay для извлечения этих записей не нужен. Нового live capture и аудиотеста на планшете не было.
- ❌ **Аппаратные этапы MiSound остаются 0 / 0 / 0 / 0:** загрузки оригинальных ресурсов, настоящий DSP ACK, DSP PCM-кадры и воспроизведение через MiSound. Для интеграции по-прежнему нужен поддерживаемый per-client OEM-контракт: D0, собственный PCM DMA/MDL либо copy-submit, coherency, завершение callback/cancel/SSR и ASM/ADM/resource dispatch. Native backend отключён; заводская калибровка и защита сохранены. Исходники и сборки приватны; релизов **0**.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Отчёт](results/audio-oem-reply-payload-2026-12-07.json)

</details>

<details>
<summary>2026-12-07 — Windows IFR-диагностика</summary>

## Последний результат · 7 декабря 2026 · Windows IFR-диагностика

- ✅ **Локальный код и ARM64-сборка:** реализован отдельный user-mode IFR observer по штатному [методу GetIfr Microsoft](https://github.com/microsoft/Windows-Driver-Frameworks/blob/b6191d9543441329154da32f7ab9bdd97228dd3c/Tools/GetIfr.ps1). EWDK ARM64-сборка прошла: **1 диагностический объект**, Control Flow Guard. Сессия отдельная, размер трассы ограничен; процесс сохраняется, если закрытие его сессии не подтверждено.
- ✅ **Проверены нативные метаданные Windows:** запрос правильного ETW-контроллера QCADCM на Nabu вернул **status 0**. GUID сообщений WPP отделён от GUID контроллера. Это подтверждает доступ к метаданным телеметрии; владение D0/DMA и DSP ACK не доказаны.
- ⏳ **Сбор IFR остановлен проверкой безопасности:** preflight завершился до создания трассы — резерв C: ниже обязательного **1 ГиБ**; последний снимок показал около **889 МиБ**. Пороги не снижались, capture повторно не запускался. Новый строковый декодер также не нашёл пригодного форматированного текста в сохранённых аргументах событий Nabu. DSP status не получен.
- ❌ **Аппаратный MiSound без продвижения:** загрузки ресурсов **0**, настоящий DSP ACK **0**, DSP PCM-кадры **0**, воспроизведение MiSound **0**. Основной драйвер не менялся; последняя его EWDK-сборка — **Cycle319, 17 объектов**. Передачи PCM, установки драйвера и нового аудиотеста нет. Native backend отключён; заводская калибровка и защита четырёх CS35L41 сохранены. Исходники/сборки приватны; релизов **0**.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Отчёт](results/audio-ifr-diagnostic-2026-12-07.json)

</details>

<details>
<summary>2026-12-07 — APR-прототип и владение памятью</summary>

## Последний результат · 7 декабря 2026 · APR-прототип и владение памятью

- ✅ **Проверена новая альтернатива:** пять файлов Windows APR/ASM capture-прототипа для Galaxy Z Fold3 совпали с закреплёнными Git blobs. [Источник и заявленные ограничения](https://github.com/agcarbajo/Port-Windows-11-Galaxy-Z-Fold3/blob/6a5beaa032e2fef9c5db3442ae09a9025686157f/research/audio.md)
- ✅ **Найдён конкретный предел обработки ответов:** после заполнения журнала на 64 записи код перестаёт публиковать ASM read completions. Поэтому заявленная остановка захвата сама по себе не доказывает остановку ответов DSP. Это разбор исходников другого проекта; аппаратного результата на Nabu нет.
- ⏳ **Собственный WaveRT → ADSP заблокирован:** кандидат использует физический адрес буфера с SMMU-кодированием другой платформы. Он не подтверждает штатные независимые D0, DMA import, восстановление частичных ошибок и завершение remote DMA/callback/cancel/SSR на Nabu. Закрытие GLINK не даёт независимого барьера возврата памяти. По-прежнему нужен соответствующий контракт Windows OEM-владельца.
- ❌ **Продвижения в основном драйвере и на аппаратуре нет:** загрузки ресурсов MiSound **0**, настоящий DSP ACK **0**, DSP PCM-кадры **0**, вывод MiSound **0**. Основной код не менялся; последняя EWDK ARM64-сборка — **Cycle319, 17 объектов**. Новой сборки, DSP-команд, установки драйвера и аудиотеста планшета нет. Native backend отключён; заводская калибровка и защита четырёх CS35L41 сохранены. Исходники/сборки приватны; релизов **0**.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Отчёт](results/audio-apr-candidate-ownership-2026-12-07.json)

</details>

<details>
<summary>2026-12-06 — OEM AudioTest client и отсутствующая цель</summary>

## Последний результат · 6 декабря 2026 · OEM AudioTest client и отсутствующая цель

- ✅ **Проверен новый Windows-кандидат:** два ARM64-пакета AudioTestUtilKMDF скачаны и проверены по хешам. Десять полных функций, **2 290 instruction words**, совпали в обеих версиях. Вызов запроса интерфейса сверён с соответствующим KMDF SDK. [Исходный перечень](https://github.com/WOA-Project/Qualcomm-Reference-Drivers/tree/master/8380_CRD)
- ✅ **Проверена текущая цель подключения:** запрос только метаданных PnP вернул **ноль present interfaces** для точного интерфейса, который перечисляет этот клиент; registry class key отсутствует. Ни один из 580 установленных INF не содержит тестовый компонент. Это ограниченный результат для данного пути.
- ⏳ **Путь не включён:** пакеты описывают корневой WinPE test client; root hardware ID не подтверждает владение устройством Nabu. Соответствующий present provider не получен, а независимые D0, PCM/DMA и завершение callbacks/SSR остаются недоказанными. По-прежнему нужен штатный Nabu owner или расширение внутри владельца.
- ❌ **Продвижения в основном драйвере и на DSP нет:** загрузки MiSound **0**, настоящий DSP ACK **0**, DSP PCM-кадры **0**, вывод MiSound **0**. Основной код не менялся; последняя EWDK ARM64-сборка — **Cycle319, 17 объектов**. Device handle, test START/STOP, DSP-команды и аудиотест не выполнялись. Native backend отключён; заводская калибровка/защита сохранены. Исходники/сборки приватны; releases **0**.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Отчёт](results/audio-oem-audiotest-owner-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — QDA copy path и зависимость Windows</summary>

## Последний результат · 6 декабря 2026 · QDA copy path и зависимость Windows

- ✅ **Проверен новый источник:** три файла Qualcomm FastRPC `accel/staging` совпали с закреплёнными Git blobs; изучены четыре полные функции. Linux-реализация копирует входные данные в GEM-буфер той же сессии и подключает Audio protection domain с remote heap владельца ядра. [Оригинальный источник](https://github.com/qualcomm/fastrpc/blob/95152673380eb1b162bb08d29cb96e7d07ec56f7/src/fastrpc_ioctl_drm.c)
- ⏳ **Интеграция Windows заблокирована:** этому пути нужен Linux QDA owner для IOMMU/GEM/DMA и завершения вызовов. Он не предоставляет штатный Windows D0/PCM import API для Nabu или RPC-сервис оригинального MiSound. Кратчайший условный путь остаётся: соответствующий Windows OEM owner → ASM/ADM → оригинальные speaker/mapping modules и ресурсы.
- ✅ **Оригинальные ресурсы сохранены:** прежнее сравнение 32 768 байт MiSound frontend/loader и пяти resource-файлов остаётся файловым подтверждением. Реальная загрузка и вся достижимая реализация firmware не доказаны. Заводская калибровка и защита не изменены.
- ❌ **Продвижения в драйвере и на аппаратуре нет:** загрузки MiSound **0**, настоящий DSP ACK **0**, DSP PCM-кадры **0**, вывод MiSound **0**. Основной код не менялся; последняя EWDK ARM64-сборка — **Cycle319, 17 объектов**. Новой основной сборки, native-команд и испытаний на планшете нет. Native backend отключён. Исходники/сборки приватны; releases **0**.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Отчёт](results/audio-qda-copy-path-2026-12-06.json)

</details>

<details>
<summary>2026-12-06 — DSP entry и ресурсы MiSound</summary>

## Последние данные · 6 декабря 2026 · DSP entry и ресурсы MiSound

- ✅ **Новое сравнение файлов:** 32 768 байт оригинальных speaker/mapping frontend и loader ресурсов в установленном ADSP-пакете побайтно совпали с Android-образцом. Совпали и все пять оригинальных resource-файлов MiSound. Firmware и ресурсы не изменялись.
- ✅ **Роли разделены:** speaker processing, четырёхканальный mapping wrapper и headphone processing — отдельные static CAPI entries. Их DSP-адреса не являются Windows RPC entry point. Полные code/data-сегменты firmware отличаются; проверенные регионы не доказывают всю достижимую реализацию или runtime-загрузку.
- ⏳ **Выбран условный путь:** штатный Windows OEM owner должен создать ASM/ADM graph, владеть PCM/D0/DMA и завершением callbacks, затем создать оригинальные speaker/mapping modules и предоставить ресурсы с профилями выбранного устройства. Соответствующий API/исходники или расширение владельца пока не получены; прототип не включён.
- ❌ **Аппаратного продвижения нет:** загрузки MiSound **0**, настоящий DSP ACK **0**, DSP PCM-кадры **0**, вывод MiSound **0**. Основной код не менялся; последняя EWDK ARM64-сборка — **Cycle319, 17 объектов**. Новой основной сборки, HOST-аудиотестов, DSP-команд и испытаний на планшете нет. Native backend отключён; заводская калибровка/защита сохранены. Исходники/сборки приватны; releases **0**.

[Подробности](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1) · [Отчёт](results/audio-misound-entry-2026-12-06.json)

</details>

</details>
<!-- audio-history:end -->

## Публичные релизы

**Публичного релиза пока нет.** Пять старых экспериментальных releases и их пакеты убраны. Старые публичные исходники драйвера и прототипы также удалены на время разработки текущей реализации.

## Отказ от ответственности

Это независимый проект сообщества. Названия компаний и продуктов указывают на используемое оборудование и технологии.

> Экспериментальные драйверы ядра предоставляются как есть. Перед установкой тестовой сборки сделайте резервную копию Windows и подготовьте способ восстановления.


