// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x133f110 Function133f110
// CI hash: 0x133f110 ?Function133f110@@YAX_JPEA_J1@Z
// time, seconds: GUESS(low)
// Adapted bodies: none
#include "FreeFunction_133f110.h"

// Stores the whole seconds and the microseconds that remain; both have the sign of the time or are zero.
void Function133f110(std::int64_t a_ticks, std::int64_t* a_seconds, std::int64_t* a_microseconds)
{
    const Ticks133f110   time(a_ticks);
    const Seconds133f110 seconds = CastTime133f110<1>(time);
    *a_seconds = seconds.count;
    *a_microseconds = (CastTime133f110<1000000>(time) - seconds).count;
}
