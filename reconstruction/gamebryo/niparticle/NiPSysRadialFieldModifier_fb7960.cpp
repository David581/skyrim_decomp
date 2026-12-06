// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the listing only
// 0xfb7960 NiPSysRadialFieldModifier::NiPSysRadialFieldModifier
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "NiPSysRadialFieldModifier_fb7960.h"

NiPSysRadialFieldModifier::NiPSysRadialFieldModifier(
    void* a_name,
    void* a_target,
    void* a_owner,
    float a_magnitudeA,
    bool  a_flagB,
    float a_magnitudeC,
    float a_radialFactor) :
    NiPSysFieldModifier(a_name, a_target, a_owner, a_magnitudeA, a_flagB, a_magnitudeC)
{
    const float lower = a_radialFactor > 0.0f ? a_radialFactor : 0.0f;
    radialFactor = lower < 1.0f ? lower : 1.0f;
}
