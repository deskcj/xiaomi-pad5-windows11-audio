# Звук Xiaomi Pad 5 · Windows 11 ARM64

[![English](https://img.shields.io/badge/English-d0d7de?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHJlY3Qgd2lkdGg9IjYwIiBoZWlnaHQ9IjM2IiBmaWxsPSIjMDEyMTY5Ii8%2BPHBhdGggZD0iTTAgMCA2MCAzNk02MCAwIDAgMzYiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMCIvPjxwYXRoIGQ9Ik0wIDAgNjAgMzZNNjAgMCAwIDM2IiBzdHJva2U9IiNDODEwMkUiIHN0cm9rZS13aWR0aD0iNCIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI2ZmZiIgc3Ryb2tlLXdpZHRoPSIxMiIvPjxwYXRoIGQ9Ik0zMCAwdjM2TTAgMThoNjAiIHN0cm9rZT0iI0M4MTAyRSIgc3Ryb2tlLXdpZHRoPSI2Ii8%2BPC9zdmc%2B)](../README.md) [![Русский](https://img.shields.io/badge/%D0%A0%D1%83%D1%81%D1%81%D0%BA%D0%B8%D0%B9-2f81f7?style=for-the-badge&logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCA2MCAzNiI%2BPHBhdGggZmlsbD0iI2ZmZiIgZD0iTTAgMGg2MHYxMkgweiIvPjxwYXRoIGZpbGw9IiMwMDM5QTYiIGQ9Ik0wIDEyaDYwdjEySDB6Ii8%2BPHBhdGggZmlsbD0iI0Q1MkIxRSIgZD0iTTAgMjRoNjB2MTJIMHoiLz48L3N2Zz4%3D)](README.ru.md)

Экспериментальный аудиопроект для Xiaomi Pad 5 (nabu): четыре динамика CS35L41, Dolby и Qualcomm DSP.

[![Поддержать](https://img.shields.io/badge/Support-DonationAlerts-orange?style=for-the-badge)](https://www.donationalerts.com/r/deskcj) [![Telegram](https://img.shields.io/badge/Contact-Telegram-26A5E4?style=for-the-badge&logo=telegram&logoColor=white)](https://t.me/deskcj) [![Написать письмо](https://img.shields.io/badge/Contact-Email-D14836?style=for-the-badge&logo=gmail&logoColor=white)](mailto:deskcj@gmail.com)

## Что работает и над чем работаю

- ✅ **Проверено:** PCM16, четыре динамика, L/R и поворот в проверенных положениях, оригинальная обработка Dolby.
- ✅ **Закрыто:** зацикливание ожидания worker; восстановление двух потоков; тихые перезапуски службы и ON/OFF.
- ⏳ **В работе:** владение GLINK/ADM и ресурсы оригинального MiSound, безопасный FastRPC/SMMU.
- ❌ **Не подтверждено:** устранение треска акустически, оригинальный MiSound на DSP, аппаратный PCM24 и Atmos.

<!-- audio-latest:start -->
## Последний результат · Cycle271 · 05.12.2026

- ✅ **Освобождение mappings в основном коде / EWDK ARM64:** нулевой возврат drain больше не освобождает раскрытые position/PCM буферы. Основной драйвер требует отдельный сопоставленный ASM CLOSE для того же OPEN и отдельный provider callback rundown. Pending rundown сохраняет подтверждённый CLOSE без повторной отправки. **19 новых целевых HOST-сценариев / 368 проверок** прошли; собраны семь kernel-объектов и support-библиотека из 13 объектов, 12 прежних main-объектов переиспользованы.
- ⏳ **Native binding:** оригинальная цепочка close теряет статус фактического ASM CLOSE и продолжает очистку. Возвраты этих wrappers не являются DSP fences. Реальный PortCls owner, native listener, питание и mapping/abort integration ещё требуют квалификации.
- ❌ **Загрузки ресурсов/ACK/обработанный PCM MiSound на DSP — 0.** HOST-пакеты синтетические. Нового воспроизведения и акустики нет; установленный звук и заводская калибровка/защита сохранены.

[Details](https://github.com/deskcj/xiaomi-pad5-windows11-audio/issues/1#issuecomment-7322955022) · [Измерения](results/audio-asm-close-rundown-2026-12-05.json)
<!-- audio-latest:end -->

<!-- audio-history:start -->
<details>
<summary><strong>История проекта · 10 предыдущих результатов</strong></summary>

<details>
<summary>05.12.2026 — Cycle269: PortCls D0 и оба буфера mapped OPEN</summary>

- ✅ **Интеграция в основной kernel-код / EWDK ARM64:** добавлены проверяемые PortCls idle votes, конечное ожидание D0 с сохранением worker и два reservation для position/PCM до выделения памяти. Mapped OPEN использует адреса владельца и сохраняет логический размер ring. Pending retirement допускает повторную попытку; раскрытые DSP буферы ждут реального provider drain. Собраны шесть объектов kernel-библиотеки; **26 целевых HOST-сценариев / 827 проверок**, включая поздний OPEN после отмены и карантин ошибок, прошли.
- ⏳ **Подключение к реальному OEM:** установленный miniport ещё не подключён к этому коду. Native power callbacks, общие idle users, время жизни исходных MDL и настоящий CLOSE/abort drain требуют квалификации. Завершение HOST-потока не доказывает аппаратный D0.
- ❌ **Загрузки ресурсов/ACK/обработанный PCM MiSound на DSP — 0.** Нового воспроизведения и акустики нет. Установленный звук, заводская защита и калибровка сохранены.

[Измерения](results/audio-portcls-d0-mapped-open-2026-12-05.json)

</details>

<details>
<summary>05.12.2026 — Cycle268: ответы mapped OPEN и владелец питания</summary>

- ✅ **Время жизни ответа mapped OPEN / EWDK ARM64:** обработка соответствующего OPEN-ответа интегрирована в основную support-библиотеку. Cancel и ошибка send-return сохраняют поздний успешный OPEN для собственного CLOSE; vendor status копируется без изменений. Воспроизведена прежняя потеря позднего ответа; пройдены **12 целевых HOST-сценариев / 78 проверок**. **10 прежних объектов переиспользованы; собрана библиотека из 12 объектов.** Прежние packet/audio-тесты сохранены.
- ⏳ **Реальная интеграция D0:** установлены OEM PortCls power callback и путь уведомлений. Установленная D0-request API ожидает power IRP без таймаута, поэтому живой вызов ещё не квалифицирован. Два mapping reservations и реальные CLOSE/abort fences ещё требуют подключения к provider.
- ❌ **Загрузки ресурсов/ACK/обработанный PCM MiSound на DSP — 0.** Нового воспроизведения и акустики нет. Корректный HOST-ответ не является настоящим DSP ACK; установленный звук не изменён.

[Измерения](results/audio-mapped-open-reply-lifetime-2026-12-05.json)

</details>

<details>
<summary>05.12.2026 — Cycle267: mapped ASM playback OPEN</summary>

- ✅ **Фактический mapped OPEN DEFAULT/RAW / EWDK ARM64:** оригинальная ветвь mapped ASM playback OPEN добавлена в основную DSP support-библиотеку. **6 новых пакетов побайтно совпали с QCADCM; пройдена 21 целевая проверка.** Encoder сохраняет отдельно размер PCM ring и mapped region, отвергает переполнение, alias и некорректный запрос. Все 11 объектов support-библиотеки собраны для ARM64.
- ⏳ **D0 provider + безопасные mappings + активный граф:** encoder не выполняет I/O. Владение реальным provider, два buffer mappings и completion/abort fences ещё требуют аппаратной интеграции до отправки.
- ❌ **Загрузки ресурсов/ACK/обработанный PCM MiSound на DSP — 0.** Нового воспроизведения и акустики нет. Установленный звук сохранён; CPU-сравнение пакетов не доказывает исполнение на DSP.

[Измерения](results/audio-mapped-asm-open-2026-12-05.json)

</details>

<details>
<summary>05.12.2026 — Cycle265–266: кандидат исправления OEM GUID allocation</summary>

- ✅ **Кандидат исправления OEM GUID allocation / EWDK ARM64:** реализировано форматирование без выделения памяти в буфере владельца. В изолированном CPU-сравнении **256 пар ON/OFF** дали **512 исходных GUID allocations против 0 у кандидата** при совпадении статусов, счётчиков, mutex и PoFx-вызовов. Пройдены **21 нативный ARM64 unwind-сценарий / 30 проверок**. Kernel-зависимости перехвачены.
- ⏳ **Физический D0 + собственный ADM-граф:** кандидат остаётся offline; исправление утечки в живом ядре и подключение к provider не подтверждены. Продолжается работа над фактическим DEFAULT/RAW-графом и безопасным временем жизни WaveRT mappings.
- ❌ **Загрузки ресурсов/ACK/обработанный PCM MiSound на DSP — 0.** Нового воспроизведения и акустики нет. Установленный аудиотракт сохранён; CPU-результат не доказывает исполнение на DSP.

[Измерения](results/audio-oem-guid-candidate-2026-12-05.json)

</details>

<details>
<summary>05.12.2026 — Cycle260–262: D0 provider и время жизни mapping</summary>

- ✅ **D0 + время жизни mapping реализованы / EWDK ARM64:** новая библиотека для владеющего kernel-драйвера требует D0-ticket **до выделения буфера** и удерживает его до удаления mapping. Незавершённая PCM-операция блокирует очистку; pending-запрос питания не допускает allocator; неоднозначная ошибка сохраняет владельца. Пройдены **10 новых изолированных HOST-сценариев / 18 проверок**. Прежние успешные тесты переиспользованы.
- ⏳ **Реальный provider + собственный ADM-граф:** установлены оригинальные power callbacks и путь WaveRT ACQUIRE. Текущий Qualcomm-provider не предоставляет новый контракт; ACQUIRE включает параллельные операции и ожидание без таймаута. Аппаратная интеграция ещё не подтверждена.
- ❌ **Загрузки/ACK/обработанный PCM MiSound на DSP — 0.** Нового воспроизведения и акустики нет. Dolby остаётся Ready/error 0; исправление утечки SMMU, устранение треска, аппаратный PCM24 и Atmos не подтверждены.

[Измерения](results/audio-d0-mapping-lifetime-2026-12-05.json)

</details>

<details>
<summary>05.12.2026 — Cycle256–257: привязка backend и реальная политика простоя OEM</summary>

- ✅ **Владение mapping / EWDK ARM64:** handle теперь привязан к исходному backend. Другой context или callback отвергается **до вызовов и изменения состояния**. Ошибка старого cleanup воспроизведена; исправление прошло **11 целевых сценариев / 35 проверок**, **0 чужих callbacks**, без повторного unmap после неоднозначной ошибки. Это изолированный HOST-тест.
- ✅ **Реальный путь питания OEM:** **10 CPU-сценариев оригинального кода** отделяют выбор конфигурации от политики простоя PortCls. OEM-обёртка скрывает ошибки API и допускает переполнение счётчика; нулевой return недостаточен для подтверждения D0. Dolby остаётся Ready/error 0; прежние результаты воспроизведения сохранены.
- ⏳ **Далее:** подтверждение D0/removal и завершения mapping перед активным графом MiSound. ❌ **Загрузки/ACK/обработанный PCM MiSound на DSP — 0**. Нового воспроизведения и акустики нет; исправление утечки SMMU, устранение треска, аппаратный PCM24 и Atmos не подтверждены.

[Измерения](results/audio-mapping-backend-and-idle-policy-2026-12-05.json)

</details>

<details>
<summary>04.12.2026 — Cycle253–254: допуск mapping и обработка отказов OEM</summary>

- ✅ **Безопаснее допуск запросов:** ARM64-прототип разрешает только проверенные метаданные пина и чтение STOP-состояния. WaveRT BUFFER и неизвестные запросы блокируются **до I/O устройства**. Пройдены **3 проверки допуска + 4 проверки map/unmap оригинального кода**. OEM-allocator может вернуть HOST MDL после ошибки mapping, а HOST-память освобождается даже после ошибки unmap. Эти отказы проверены на изолированном CPU-стенде.
- ✅ **Регрессия на планшете:** владение STOP-пином по-прежнему проходит **0 → 1 → 0**, состояние STOP, ошибок API нет; всего **6 собственных пинов создано и закрыто**. Mapping буферов и смена аудиосостояния не выполнялись. Dolby остаётся Ready/error 0. Прежние ARM64 и тест повторных открытий переиспользованы; воспроизведение и акустика не повторялись.
- ⏳ **Cycle255:** владение D0 и mapping/cleanup провайдера, затем активный граф, настоящий DSP-ответ и MiSound. ❌ **Загрузки/ACK/PCM MiSound — 0**. Исправление SMMU, устранение треска, аппаратный PCM24 и Atmos не подтверждены.

[Измерения](results/audio-mapping-admission-2026-12-04.json)

</details>

<details>
<summary>04.12.2026 — Cycle250–252: собственное владение STOP-пином и повторные открытия</summary>

- ✅ **Собственный STOP-пин на планшете:** **5 пинов создано и закрыто**, каждый раз **0 → 1 → 0 экземпляров**, состояние STOP, ошибок API нет. Прототип удерживает пин, пакет и worker thread до завершения. Активный DSP-граф, PCM mapping и ручные команды Qualcomm не запускались.
- ✅ **Повторное владение и ARM64:** четыре открытия в одном процессе; **90 handles после каждого закрытия**. Private memory один раз выросла на **36 КиБ**, затем оставалась постоянной в следующих трёх открытиях. Создание пина после прогрева: **0,111–0,113 мс**, это не задержка DSP или аудио. Пройдены **5 проверок lifetime оригинального кода + 10 проверок допуска формата**; EWDK ARM64-сборки успешны. Dolby остаётся Ready/error 0.
- ⏳ **Cycle253:** владение D0, время жизни WaveRT-буферов и создание активного графа, затем настоящий DSP-ответ и MiSound. ❌ **Загрузки ресурсов/ACK/PCM MiSound — 0**. Нового воспроизведения и акустики нет; исправление утечки SMMU, устранение треска, аппаратный PCM24 и Atmos не подтверждены.

[Измерения](results/audio-owned-stop-lifecycle-2026-12-04.json)

</details>

<details>
<summary>04.12.2026 — Cycle247–249: реальный KS-формат воспроизведения и безопасный допуск</summary>

- ✅ **Реальный OEM-интерфейс воспроизведения:** native ARM64 reader нашёл **два render-пина**. Пин 0 вернул точный формат **PCM16 stereo / 48 кГц, 82 байта** через штатное KS-согласование; весь процесс запроса занял **172 мс**, это не задержка DSP или аудио. Пин и аудиобуферы не создавались.
- ✅ **Безопаснее диагностика и сборка:** пройдены **3 CPU-проверки выделения памяти в оригинальном коде + 2 проверки допуска/отмены**. Код создания пина удалён; `--open-stop` теперь останавливается до первого обращения к устройству. Раздельная EWDK-компиляция/линковка прошла с пиками **77,7 / 48,6 МиБ** при прежнем лимите 96 МиБ. Dolby остаётся Ready/error 0.
- ⏳ **Далее:** подтвердить время жизни OEM transport и собственное владение питанием до открытия playback-графа. ❌ **Наш DSP listener, загрузки/ACK/PCM MiSound — 0**. Нового воспроизведения и акустических измерений нет; устранение треска, аппаратный PCM24 и Atmos не подтверждены.

[Измерения](results/audio-ks-playback-qualification-2026-12-04.json)

</details>

<details>
<summary>04.12.2026 — Cycle245–246: реальные профили устройств и различие capture/playback</summary>

- ✅ **Реальные OEM-профили устройств:** **59/59** запросов только чтения выполнены, **2544 полезных байта**, **0,303 мс** на весь пакет с интерфейсом. Новый EWDK ARM64 reader использует оригинальный **ABI 20 байт / указатель по смещению 12**, четыре проверки layout. Всего новых HOST ACDB-вызовов — **119**; это не задержка DSP или аудио.
- ✅ **Оригинальное преобразование портов:** **55 реальных HOST-профилей** совпали с ARM64-кодом OEM на изолированном CPU-стенде. Четыре записи другой версии пока не квалифицированы. Оба четырёхканальных профиля используют **ADM live capture mode 2**; среди 55 проверенных нет четырёхканального playback-профиля. Использовать их как тракт MiSound четырёх динамиков нельзя.
- ⏳ **Далее:** собственный совместимый граф воспроизведения, D0 и буферы, затем настоящая загрузка ресурсов MiSound и PCM. ❌ **Наш DSP listener, загрузки/ACK/PCM MiSound — 0**. Нового воспроизведения и акустики нет; устранение треска, постоянный FastRPC, аппаратный PCM24 и Atmos не подтверждены.

[Измерения](results/audio-oem-device-profiles-2026-12-04.json)

</details>

</details>

[Вся история](history/audio-history.ru.md)
<!-- audio-history:end -->

## Публичные сборки

[Аудиодрайвер .20](https://github.com/deskcj/xiaomi-pad5-windows11-audio/releases/download/v4.17.27.20/xiaomi-pad5-audio-4.17.27.20-arm64-driver.zip) · [Экспериментальный Dolby .22 / lab13](https://github.com/deskcj/xiaomi-pad5-windows11-audio/releases/tag/dolby-2.0.0.22-lab13) · [Инструкция](../driver/INSTALL.md)

## Отказ от ответственности

Это независимый проект сообщества. Названия компаний и продуктов указывают на используемое оборудование и технологии.

> Экспериментальные драйверы ядра предоставляются как есть. Перед установкой тестовой сборки сделайте резервную копию Windows и подготовьте способ восстановления.

