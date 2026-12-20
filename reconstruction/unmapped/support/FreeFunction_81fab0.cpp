// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x81fab0 Function81fab0
// Adapted bodies: none
#include "FreeFunction_81fab0.h"

// guess: dispatches to the downstream handler only when the fourth parameter is zero.
void Function81fab0(void* a_arg0, void* a_arg1, void* a_arg2, std::uint32_t a_flag)
{
    if (a_flag == 0) {
        Function821190(a_arg0, a_arg1, a_arg2, a_flag);
    }
}
