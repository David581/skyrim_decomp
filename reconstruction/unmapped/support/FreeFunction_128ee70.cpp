// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x128ee70 Function128ee70
// Adapted bodies: none
#include "FreeFunction_128ee70.h"

// guess: dispatches character lookup to either the reverse or forward scan helper based on the flag.
char* Function128ee70(const char* a_str, char a_ch, bool a_reverse)
{
    return a_reverse ? Function15a97fe(a_str, a_ch) : Function15a97e0(a_str, a_ch);
}
