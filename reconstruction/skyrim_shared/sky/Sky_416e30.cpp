// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none known. The header's TES::GetSingleton follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TES.cpp:12 (MIT); that body was not opened.
// 0x416e30 Sky::Function416e30
#include "Sky_416e30.h"

// Fast floating point (cookbook rules 48 and 77): a guess that the original file was built
// with this setting; the range tests below are written as plain comparisons.

void Sky::Function416e30(const BGSLightingTemplate* lighting, float& nearDistance, float& farDistance,
    float& power, float& clamp)
{
    if (lighting) {
        nearDistance = lighting->Function295880();
        farDistance = lighting->Function2958a0();
        power = lighting->Function2958c0();
        clamp = lighting->Function2958e0();
    } else if (TES::GetSingleton()->CurrentInterior()) {
        nearDistance = TES::GetSingleton()->CurrentInterior()->Function2bc310();
        farDistance = TES::GetSingleton()->CurrentInterior()->Function2bc380();
        power = TES::GetSingleton()->CurrentInterior()->Function2bc3f0();
        clamp = TES::GetSingleton()->CurrentInterior()->Function2bc460();
    } else if (extLightingOverride) {
        nearDistance = extLightingOverride->Function295880();
        farDistance = extLightingOverride->Function2958a0();
        power = extLightingOverride->Function2958c0();
        clamp = extLightingOverride->Function2958e0();
    } else {
        Sky* sky = GetSky();
        nearDistance = sky->fogNear;
        farDistance = sky->fogFar;
        power = GetSky()->fogPower;
        clamp = GetSky()->fogClamp;
    }

    if (farDistance <= 0.0f || farDistance > 163840.0f) {
        farDistance = 163840.0f;
    }
    if (nearDistance <= 0.0f || nearDistance > farDistance) {
        nearDistance = farDistance * g_fogNearRatio1869ddc;
    }
}
