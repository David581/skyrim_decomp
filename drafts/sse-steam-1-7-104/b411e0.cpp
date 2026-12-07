// Near miss: 48.78% | other
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb411e0 hkMoppBvTreeShapeBase::Functionb411e0
// Adapted bodies: none
#include "include/b411e0/hkMoppBvTreeShapeBase_b411e0.h"

// Clips the box to the region the MOPP code covers (2^24 quantised steps from its origin), then runs the query.
void hkMoppBvTreeShapeBase::Functionb411e0(const hkAabb& box, void* hits)
{
    hkAabb clipped;
    // Vector maximum keeps the box inside the covered region from below.
    clipped.low = _mm_max_ps(codeInfoCopy, box.low);
    // Vector minimum with the far corner, origin plus the full quantised extent on every axis.
    clipped.high = _mm_min_ps(_mm_add_ps(_mm_set1_ps(16777216.0f / codeInfoCopy.m128_f32[3]), codeInfoCopy), box.high);
    MoppBoxQueryb92300 query;
    query.Run(code, &clipped, hits);
}
