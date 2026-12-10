// Source exposure: mixed (pinned image, cited public declarations and sibling names).
// Code origin: original reconstruction from the pinned blend and spline code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendPoint3Interpolator: EXE_RTTI
// value: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); not taken from it
// gDefaultValue, valid: GUESS(low)
#pragma once

#include "NiBlendInterpolator_f72bc0.h"

extern const NiPoint3 gDefaultValue;

class NiBlendPoint3Interpolator : public NiBlendInterpolator
{
public:
    NiBlendPoint3Interpolator(bool managerControlled, std::uint8_t capacity, float weightThreshold);
    NiBlendPoint3Interpolator();

private:
    NiPoint3 value;
    bool valid;
};
