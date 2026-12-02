# Cycle84: isolated processing and IPC contracts

These are project-authored Windows ARM64 sources, with no vendor binary,
firmware, coefficient resource, archive or SDK distribution.

- `PublicationDeadline84.h` checks when a completed payload was published,
  rather than treating a late reader wakeup as a late DSP response.
  `DeadlineContract84.cpp` is a standalone host-only contract test.
- `StateIsolation84.h` preserves owner state per PID/cookie/generation and
  rejects duplicate/older requests. It does not send DSP requests.
- `NativeHarmonic84.cpp` adapts one original Dolby harmonic-generation leaf
  to execute on the host CPU in an owned isolated renderer. It validates
  mappings, code fingerprint, nested buffer spans, two-channel/six-band shape,
  thread ownership and FP state. Unsupported shapes remain emulated.

Native harmonic digital qualification: 9 cases / 331,776 frames, including
actual factory-EQ PCM, preserve output and writable processing state exactly.
Matched CPU6 median: 18.396 -> 17.641 ms (4.1%); thread cycles improve 4.4%.
This is a host CPU optimization, not MiSound or a new Hexagon algorithm.

The adapter requires the private, qualified original renderer's exact mapped
library and Unicorn 2.1.4 API headers. Those dependencies are not included.
It cannot load an arbitrary DLL or operate as a standalone driver package.
Build the adapter as an ARM64 DLL with EWDK C++17 /MT /O2 /GS /guard:cf;
link kernel32.lib. Build the deadline contract as an ordinary ARM64 executable.

Permanent factory EQ -> original Dolby playback is not qualified for sustained
use: the renderer still exceeds its 21.333-ms block budget. Existing verified
unity-DSP playback remains the baseline. Original MiSound, acoustic crackle
elimination, hardware PCM24 and Atmos objects remain unfinished.
