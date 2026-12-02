# Cycle84: verified scope

✅ **Digital processing:** factory Hexagon CDSP SOS output matches an independent reference within 1.05×10⁻⁹. The following 196,608 original Dolby frames match exactly when both renderers receive the same captured DSP PCM. Factory resources, amplifier calibration/protection and the 96-ms audio delay are preserved.

✅ **IPC contracts:** per-stream cookie/generation isolation and duplicate rejection are checked. A reply is judged by its complete-payload publication time, fixing false rejection after a delayed reader wakeup. The deadline is unchanged. Three host-only 80-ms stalls preserve 102,400 source frames exactly once; these fixtures do not cause FastRPC or kernel failures and do not establish acoustic fallback quality.

✅ **Isolated original Dolby optimization:** the project-authored native harmonic adapter preserves PCM and writable processing state for 331,776 frames across nine cases, including actual factory-EQ PCM. Matched CPU6 median: 18.396 → 17.641 ms (4.10%); thread-cycle improvement: 4.39%. Fourteen pointer/count contract fixtures run without executing malformed requests. [Own sources](../prototypes/cycle84/README.md) contain no vendor resources, firmware, binaries or SDK.

⏳ **Ordinary application playback:** a 90-second quiet VLC + Chrome pilot processed 4,285,440 DSP frames with no new continuous-stream APO dry/drop/gap and no RPC calls above 8 ms; output-meter peak 0.002167. Sustained qualification remains incomplete because the original Dolby processing stage can exceed the 21.333-ms block budget. The isolated CPU improvement does not prove that underruns are solved. The historical system RPC delay cause also remains unproven.

⏳ **Original MiSound:** the host parameter path and factory resources are understood. Still required: an original compatible CAPI/AMDB module or firmware proof, an owning audio ADSP/ADM/COPP graph, a qualified loader/control lifecycle, confirmed DSP responses and original processing. Reading host ACDB cache is not a DSP ACK. The present CDSP SOS model is an alternative EQ.

❌ **Acoustic crackle elimination, original MiSound, hardware PCM24 and Atmos objects are not confirmed.** No new acoustic measurement or high-volume qualification supports this cycle. Existing four-speaker routing and amplifier protection remain preserved.
