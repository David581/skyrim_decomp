// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xc02910 SetCentreOfMassLocal
// CI hash: 0xc02910 ?SetCentreOfMassLocal@@YAXAEBUQuadVector@@AEAUMotionState_c02910@@@Z
// Adapted bodies: none.
#include "FreeFunction_c02910.h"

// The mask keeps the fourth number of both places as it is.
void SetCentreOfMassLocal(const QuadVector& a_centre, MotionState_c02910& a_state)
{
    const __m128 centre = a_centre.quad;
    QuadVector difference;
    difference.quad = _mm_sub_ps(centre, a_state.centreOfMassLocal.quad);  // all four numbers at once
    a_state.centreOfMassLocal.quad = centre;

    QuadVector shift;
    RotateVector(shift, a_state.transform, difference);
    shift.quad = _mm_and_ps(g_xyzMask19bb0f0.quad, shift.quad);  // drops the fourth number
    a_state.MoveCentreOfMass(shift);
}
