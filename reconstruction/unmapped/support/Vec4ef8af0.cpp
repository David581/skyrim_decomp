// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xef8af0 Vec4ef8af0::Functionef8af0
// Adapted bodies: none
#include "Vec4ef8af0.h"

#include <intrin.h>

// Returns the component-wise difference of this vector and rhs.
Vec4ef8af0 Vec4ef8af0::Functionef8af0(const Vec4ef8af0& rhs) const
{
    Vec4ef8af0 out;
    const __m128 b = _mm_loadu_ps(&rhs.x);  // Load four packed single-precision components from unaligned storage.
    const __m128 a = _mm_loadu_ps(&x);      // Load four packed single-precision components from unaligned storage.
    const __m128 diff = _mm_sub_ps(a, b);   // Subtract corresponding four-lane vector components.
    _mm_storeu_ps(&out.x, diff);            // Store the four difference components to unaligned output.
    return out;
}
