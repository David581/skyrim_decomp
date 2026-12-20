// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functionfcb840, Functionfcb840Out, g_mask, a, b, c: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <intrin.h>

extern const __m128 g_mask;

struct Functionfcb840Out {
    __m128 a;
    __m128 b;
    __m128 c;
};
static_assert(offsetof(Functionfcb840Out, b) == 0x10, "b sits at 0x10");
static_assert(offsetof(Functionfcb840Out, c) == 0x20, "c sits at 0x20");

// Initializes out with masked v0 in slot 0 and copies v1 and v2 into slots 1 and 2.
Functionfcb840Out* Functionfcb840(
    Functionfcb840Out* out,
    const __m128* v0,
    const __m128* v1,
    const __m128* v2);  // compared: 0xfcb840
