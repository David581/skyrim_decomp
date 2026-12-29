# 0x15ab784 ScanWideTextLocale

<!-- tags: wall/register-schedule -->

- Function: 0x15ab784 ScanWideTextLocale
- Label: GUESS(medium)
- Outcome: fixed
- Cause: register-allocation
- Best score: 74/74 (aligned_matching_bytes)
- Attempts: 5

## What differed

The wide text scanner passed the same inputs to the runtime but assigned them to different registers. The best early attempt scored 56/74. Its narrow counterpart at 0x15acfac showed a way to express the locale parameter.

## Spellings tried that did not help

- Use the shared counted scanner with an unlimited count and an opaque locale pointer.
- Add another forwarding helper around the argument list.
- Switch to the default optimization recipe.

## Spelling that fixed it

Use the runtime's locale pointer type throughout the wrapper and the scanner declaration. Save the selected locale before starting the argument list, then pass that local to the scanner directly with the unlimited count. The same combination worked for both character widths with the o2-os-noeh recipe. These changes were tested together, so the individual effect of each is unknown.

```cpp
__crt_locale_pointers* const selectedLocale = locale;
std::va_list args;
va_start(args, locale);
```
