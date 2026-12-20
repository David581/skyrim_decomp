// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x637460 Function637460
// Adapted bodies: none
#include "FreeFunction_637460.h"

// guess: forwards a non-zero count difference to the sink virtual handler with the global mode value.
void Function637460(const Counter637460* a_counter, Sink637460* a_sink, std::int32_t a_base)
{
    const std::int32_t delta = a_counter->unk04 - a_base;
    if (delta != 0) {
        a_sink->Unk_06(delta, g_flag1a41404);
    }
}
