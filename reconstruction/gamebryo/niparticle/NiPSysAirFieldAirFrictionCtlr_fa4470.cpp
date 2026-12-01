// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfa4470 NiPSysAirFieldAirFrictionCtlr::Functionfa4470
// Adapted bodies: none
#include "NiPSysAirFieldAirFrictionCtlr_fa4470.h"

#include <algorithm>

static float s_airFrictionLimit = 1.0f;

// Clamps a_value to the range [0, s_airFrictionLimit] and stores it in the data block referenced by unk58.
void NiPSysAirFieldAirFrictionCtlr::Functionfa4470(float a_value)
{
    float lo = a_value > 0.0f ? a_value : 0.0f;
    float hi = lo < s_airFrictionLimit ? lo : s_airFrictionLimit;
    unk58->unk78 = hi;
}
