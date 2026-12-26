# CAPI-прототип: сборка и проверка на CPU

[Текущий статус](../README.ru.md) · [English](misound-capi-framework-probe-2026-12-26.md) · [Структурированные данные](misound-capi-framework-probe-2026-12-26.json)

Реализован init-only CAPI-компонент со стандартными static-properties/init, таблицей из шести методов и shared-library build metadata. Hexagon v66 ELF32 ET_DYN —4036байт (SHA256 `765188752dad75dbe8748ed62678348981fa53489bd94b42ccdae8f9764de0b8`). Ровно три экспорта: два входа и shared_lib_build_property; нет undefined imports и внешних shared libraries, шесть R_HEX_RELATIVE без символов. Форма релокаций соответствует [Qualcomm Hexagon ABI](https://docs.qualcomm.com/doc/80-N2040-23/80-N2040-23_REV_K_Qualcomm_Hexagon_Application_Binary_Interface_User_Guide.pdf); принятие установленным загрузчиком пока не доказано.

Callback принимается только в init properties. Внутри синхронного вызова запрашивается базовый интерфейс Module Creation library, проверяется interface ID и вызывается End. Callback/context/library pointer не сохраняются. Компонент не получает AMDB handle, не создаёт оригинальный MiSound, не загружает ресурсы, не обрабатывает PCM, не запускает DMA и не создаёт AudioPD. Отчёт48байт, caller-owned instance56байт. Резерв стека16384байта; собственные init/static-properties используют48/24байта по compiler report, без неизмеренных framework callees. Версия proprietary tools не подделывается.

## Что выполнено

Неизменённый DSP-объект связан с синтетическим callback fixture внутри CPU-only ELF и исполнен в Ghidra:25сценариев,312проверок,0ошибок,8659шагов. Проверены неверный init, конфликтующие callback, ошибка с ненулевым output, success/null, неверный library ID, malformed base, границы отчёта, guards, неподдерживаемый process и очистка instance. Записи ограничены fixture data и стеком; code/RELRO доступны только для чтения. Два начальных сбоя декодера исправлены в стенде: добавлены16read-only/non-executable lookahead bytes и чтение через смежные допустимые ranges. Сам DSP-объект не менялся. Внешние native-вызовы и настоящие ответы AudioPD/MiSound отсутствуют.

## Сравнение BSP

В закреплённых [Nabu revision](https://github.com/remtrik-stuff/windows_oem_xiaomi_nabu/commit/4d7a65280f798bc225dab719e4c48c1d1c49cbb9) и [Surface Duo revision](https://github.com/WOA-Project/windows_oem_surface_dual_screen_epsilon/commit/8c9d7ba68f3d1858e23c87b56ab4d9c7a2423a7b) ProxyAPO.dll, qcaudminiport8150.sys и qcaudminiportti8150.sys совпали с установленными по всем PE sections, imports/exports и PDB identity. Whole-file hashes отличаются; совпадение headers/signatures не утверждается. Nabu AudioResourceConstraints XML идентичен. Функциональные секции miniport/extension INF совпали, отличия касаются catalogue и отображаемых названий устройства/микрофона. Оригинальные байты сверены по Git blob. Перекодированные коннектором INF исключены из побайтного сравнения и заменены проверенными закреплёнными оригиналами. Пакеты не устанавливались.

## Оставшаяся граница

Нужен квалифицированный existing-AudioPD owner/admission, который создаст этот CAPI-компонент с настоящим callback и прочитает отчёт. Module ID, registration, topology и право исполнения не выдумывались. Native admission, loader acceptance, original MiSound partial-init/resource retirement и streaming/DMA/close/SSR остаются открытыми. Native backend выключен.

Все шесть runtime-счётчиков оригинального MiSound равны0: instances/resources/replies/DSP PCM/playback/four-speaker playback. В этом цикле не было аппаратного аудиотеста, native load, DSP-команд, установки или перезагрузки. Read-only проверка подтвердила прежние boot, critical files и заводскую калибровку; audio/Dolby/orientation services работали. Четыре динамика с L/R и Dolby во время оригинального MiSound пока не проверены. Baseline448/checkpoint449 прежние.

Публикуется только документация. Приватные исходники, бинарники, firmware, калибровка и сырые трассы не публикуются. Стабильный релиз драйвера не объявляется.
