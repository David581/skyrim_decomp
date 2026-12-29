// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers, CrashLogger PDB names and names from sibling sources).
// Code origin: original reconstruction from the pinned image listing; the constructor order follows the merged constructor in gamebryo/nianimation/NiBlendInterpolator_f5cba0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf97d90 NiPoint3InterpController::CreateBlendInterpolator
// CI hash: 0xf97d90 ?CreateBlendInterpolator@NiPoint3InterpController@@QEBAPEAVNiBlendInterpolator@@G_N0ME@Z
// 0xf98040 NiFloatInterpController::CreateBlendInterpolator
// CI hash: 0xf98040 ?CreateBlendInterpolator@NiFloatInterpController@@QEBAPEAVNiBlendInterpolator@@G_N0ME@Z
// 0xf988d0 NiBoolInterpController::CreateBlendInterpolator
// CI hash: 0xf988d0 ?CreateBlendInterpolator@NiBoolInterpController@@QEBAPEAVNiBlendInterpolator@@G_N0ME@Z
// 0xfc0c60 NiPSysModifierFloatCtlr::CreateBlendInterpolator
// CI hash: 0xfc0c60 ?CreateBlendInterpolator@NiPSysModifierFloatCtlr@@QEBAPEAVNiBlendInterpolator@@G_N0ME@Z
// 0xfc1980 NiPSysModifierBoolCtlr::CreateBlendInterpolator
// CI hash: 0xfc1980 ?CreateBlendInterpolator@NiPSysModifierBoolCtlr@@QEBAPEAVNiBlendInterpolator@@G_N0ME@Z
// Adapted bodies: none; each body is the same statement as in the merged units NiFloatExtraDataController_f69370 and NiFloatsExtraDataPoint3Controller_f7d3b0
#include "NiPoint3InterpController_f97d90.h"

// Each controller makes the blend interpolator for the kind of value it animates. None of them uses the index or accumulates.

// Blends points.
NiBlendInterpolator* NiPoint3InterpController::CreateBlendInterpolator(std::uint16_t, bool a_managerControlled, bool, float a_weightThreshold, std::uint8_t a_arraySize) const
{
    return new NiBlendPoint3Interpolator(a_managerControlled, a_weightThreshold, a_arraySize);
}

// Blends numbers.
NiBlendInterpolator* NiFloatInterpController::CreateBlendInterpolator(std::uint16_t, bool a_managerControlled, bool, float a_weightThreshold, std::uint8_t a_arraySize) const
{
    return new NiBlendFloatInterpolator(a_managerControlled, a_weightThreshold, a_arraySize);
}

// Blends on/off values.
NiBlendInterpolator* NiBoolInterpController::CreateBlendInterpolator(std::uint16_t, bool a_managerControlled, bool, float a_weightThreshold, std::uint8_t a_arraySize) const
{
    return new NiBlendBoolInterpolator(a_managerControlled, a_weightThreshold, a_arraySize);
}

// Blends numbers.
NiBlendInterpolator* NiPSysModifierFloatCtlr::CreateBlendInterpolator(std::uint16_t, bool a_managerControlled, bool, float a_weightThreshold, std::uint8_t a_arraySize) const
{
    return new NiBlendFloatInterpolator(a_managerControlled, a_weightThreshold, a_arraySize);
}

// Blends on/off values.
NiBlendInterpolator* NiPSysModifierBoolCtlr::CreateBlendInterpolator(std::uint16_t, bool a_managerControlled, bool, float a_weightThreshold, std::uint8_t a_arraySize) const
{
    return new NiBlendBoolInterpolator(a_managerControlled, a_weightThreshold, a_arraySize);
}
