// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; a CC0-1.0 sibling read for the shape of the body; sibling bodies reported by the origin check).
// Code origin: adapted from the New Vegas sibling constructor; members, values and the blink wait come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4237c0 BSFaceGenAnimationData::BSFaceGenAnimationData
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenanimationdata.cpp:1224
// Adapted bodies: BSFaceGenAnimationData::BSFaceGenAnimationData, from the sibling file above (CC0-1.0)
#include "BSFaceGenAnimationData_4237c0.h"

// A number from the shared generator, up to the limit.
inline std::uint32_t RandomNumber(std::uint32_t a_limit)
{
    Single_1ea850* const generator = StaticSingleton::Op1ea850();
    return generator->Functionce44e0(a_limit);
}

// A random number between two bounds.
inline float RandomBetween(float a_minimum, float a_maximum)
{
    constexpr float kUnitScale = 2.3283064365386963e-10f;  // one over 2 to the 32
    const std::uint32_t number = RandomNumber(0xFFFFFFFFu);
    return (a_maximum - a_minimum) * static_cast<float>(number) * kUnitScale + a_minimum;
}

// Makes the lists of facial values, clears the state and picks the wait before the first blink.
BSFaceGenAnimationData::BSFaceGenAnimationData() :
    NiExtraData(GetFaceGenName()),
    expressionKeyFrame(1, 17, nullptr),
    unk040(1, 17, nullptr),
    modifierKeyFrame(2, 17, nullptr),
    phenomeKeyFrame(0, 16, nullptr),
    customKeyFrame(3, 1, nullptr),
    unk0C0(1, 17, nullptr),
    unk0E0(2, 17, nullptr),
    unk100(2, 17, nullptr),
    unk120(0, 16, nullptr),
    unk140(0, 16, nullptr),
    unk160(3, 1, nullptr),
    unk180(3, 1, nullptr),
    unk200(0)
{
    transitionTargetKeyFrame = nullptr;
    unk1A0 = g_zeroPoint331c458;
    unk217 = false;
    unk218 = false;
    unk214 = false;
    unk215 = true;
    unk219 = false;
    unk21A = false;
    unk21D = false;
    exprOverride = false;
    unk1F8 = 0.0f;
    unk1FC = 0.0f;
    unk208 = 0.0f;
    unk1BC = 0.0f;
    unk1C0 = 0.0f;
    unk1C8 = 0.0f;
    unk1CC = 0.0f;
    unk1D0 = true;
    unk1B4 = 0.0f;
    unk1B8 = 0.0f;
    unk1AC = 0.0f;
    unk1B0 = 0.0f;
    unk1D4 = 0.0f;
    unk1D8 = 0.0f;
    unk1DC = 0.0f;
    unk1E0 = 0.0f;
    unk1E4 = 0.0f;
    unk1E8 = 0.0f;
    unk1EC = 0.0f;
    unk1F0 = 0.0f;
    unk1F4 = 0.0f;
    // NOTE: original: set a second time, as in the sibling.
    unk1A0 = g_zeroPoint331c458;
    unk21B = false;
    unk21C = false;
    blinkDelay = RandomBetween(g_blinkDelayMin_20b0378, g_blinkDelayMax_20b0390);
}
