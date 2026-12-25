# DSP32-компонент запроса штатной фабрики MiSound · 26 декабря 2026

[Текущий статус](../README.ru.md) · [English](misound-dsp32-binding-2026-12-26.md) · [Структурированный отчёт](misound-dsp32-binding-2026-12-26.json)

[Предыдущий анализ](misound-adsp-admission-2026-12-26.ru.md) нашёл настоящую resident CAPI Module Creation library. Теперь её подтверждённый контракт запроса реализован в исходнике для Hexagon и проверен компиляцией/линковкой. Исполнение оригинального MiSound на ADSP этим ещё не доказано.

## Реализованный компонент

Компонент использует event 11 и library `0x10914` через настоящий заимствованный framework callback. Проверяет интерфейс библиотеки, получает resident generic handle MiSound, запрашивает wrapped-memory/stack properties и освобождает handle/library. Все вызовы требуют того же действующего framework interface thread и owner. Callback не сохраняется. Успех без указателя библиотеки отклоняется. При неопределённом результате acquisition/release состояние сохраняется в карантине: очистка не угадывается, сомнительный release не повторяется.

Это DSP32-исходник, а не HOST-модель. В нём нет абсолютных внутренних адресов, прямых unresolved AMDB imports, выделения heap, standalone RPC interface, допуска CAPI-плагина или инициализации модуля. Настоящий callback на устройстве ещё не получен. Три функции на ADSP не исполнялись.

## Проверка компилятора и ELF

Из архива [Qualcomm toolchain](https://github.com/qualcomm/toolchain_for_hexagon/releases/tag/v22.1.0_) с подтверждённой publisher-хэш-суммой локально извлечены только четыре обычных файла инструментов, без archive links и системной установки. PE headers — Windows ARM64, импортируемые системные DLL доступны. Clang 22.1.0 подтвердил Hexagon backend; LLD 22.1.0 успешно запущен. Ограничения памяти для CPU-only tools устанавливались до выполнения. К процессам-владельцам аудио/DSP эти ограничения не применялись.

| Результат | Измеренное значение | Граница |
| --- | --- | --- |
| Relocatable object | ELF32, `EM_HEXAGON` 164, `ET_REL`, 1648 байт | Это не загруженный модуль |
| Проверка линковки | ELF32, `ET_DYN`, 2184 байта | Нет CAPI init/build-property interface; это не AMDB-loadable plugin |
| Определённые функции | open, describe, close | Без module init и PCM |
| Неразрешённые именованные импорты | 0 | Владение function table всё ещё требует настоящего framework |
| Dynamic relocations после линковки | 0 | Совместимость с OEM runtime loader не доказана |
| Собственные stack frames по компилятору | 40 / 72 / 8 байт | Без вызываемых функций и стека framework |

Compile-time проверки охватывают 32-битные object/function pointers, размеры port/buffer, offset event payload, property/list layout и слоты library table. Object собран как position-independent freestanding Hexagon-v66 код. Ранее найденные 216 байт wrapped arena и 10 240 байт стека оригинального модуля не являются полной памятью MiSound и не заменяются малыми frames функций запроса.

## Оставшаяся работа

До реализации native module init нужно квалифицировать очистку после частично неудавшейся инициализации и владение ресурсами в реальном оригинальном коде. Затем — допустимую загрузку в OEM AudioPD и настоящий callback, file/resource service, Windows D0/mapping и полное завершение TX/RX/close/SSR. Скомпилированный helper и слинкованный ELF этих гарантий не дают.

В этом этапе получен один новый DSP32 component object и результат проверки линковки. Нового main-driver build и самостоятельного допущенного DSP-модуля нет; DSP-команд, native module loads и аппаратных аудиотестов не было. База 448 и checkpoint 449 прежние; native backend отключён. Оригинальные MiSound instances, ресурсы, настоящие сопоставленные DSP-ответы, обработанные PCM, воспроизведение и четыре динамика — ноль подтверждений. Dolby, заводская калибровка и конфигурация усилителей не менялись. В публичном обновлении только документация; исходники и результаты сборки остаются private.
