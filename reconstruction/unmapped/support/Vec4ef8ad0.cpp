// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xef8ad0 Vec4ef8ad0::Functionef8ad0
// Adapted bodies: none
#include "Vec4ef8ad0.h"

#include <intrin.h>

// Returns the component-wise sum of this vector and rhs.
Vec4ef8ad0 Vec4ef8ad0::Functionef8ad0(const Vec4ef8ad0& rhs) const
{
    Vec4ef8ad0 out;
    const __m128 b = _mm_loadu_ps(&rhs.x);  // Load four packed single-precision components from unaligned storage.
    const __m128 a = _mm_loadu_ps(&x);      // Load four packed single-precision components from unaligned storage.
    const __m128 sum = _mm_add_ps(b, a);    // Add corresponding four-lane vector components.
    _mm_storeu_ps(&out.x, sum);             // Store the four summed vector components to unaligned output.
    return out;
}
