// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xfcb840 Functionfcb840
// Adapted bodies: none
#include "FreeFunction_fcb840.h"

// Initializes out with masked v0 in slot 0 and copies v1 and v2 into slots 1 and 2.
Functionfcb840Out* Functionfcb840(
    Functionfcb840Out* out,
    const __m128* v0,
    const __m128* v1,
    const __m128* v2)
{
    out->b = *v1;
    out->c = *v2;
    // Apply the global lane mask to v0 before storing slot 0.
    out->a = _mm_and_ps(*v0, g_mask);
    return out;
}
