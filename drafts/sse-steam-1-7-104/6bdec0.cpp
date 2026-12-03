// Near miss: 9.9% | register-schedule
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6bdec0 Actor::Function6bdec0
// Adapted bodies: none
#include "include/6bdec0/Actor_6bdec0.h"

#include <xmmintrin.h>

// Returns the squared length of the x, y and z lanes of the holder's velocity vector, or zero.
float Actor::Function6bdec0(const VelocityHolder6bdec0* a_holder)
{
    if (!a_holder || !a_holder->owner20) {
        return 0.0f;
    }
    const VelocitySource6bdec0* source = a_holder->owner20->source10;
    const float* velocity;
    if (source) {
        velocity = source->velocity230;
    } else {
        velocity = g_zeroVector6bdec0;
    }
    const __m128 squared = _mm_mul_ps(_mm_loadu_ps(velocity), _mm_loadu_ps(velocity));  // the velocity is a four-lane SSE vector
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(squared, squared, 0x55), squared);  // the velocity is a four-lane SSE vector
    return _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(squared, squared, 0xaa), xy));  // the velocity is a four-lane SSE vector
}
