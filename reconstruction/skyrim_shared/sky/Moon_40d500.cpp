// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x40d500 Moon::Moon
// CI hash: 0x40d500 ??0Moon@@QEAA@PEBDMMMMMI@Z
// Adapted bodies: Moon::Moon, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_6_o2.cpp (CC0-1.0)
#include "Moon_40d500.h"

#include <cfloat>

#include "bscore/AutoMemContext.h"

namespace
{
    // guess: the memory context that the sky's objects are booked under
    constexpr std::uint32_t kMoonMemoryContext = 0x5D;
}

// Makes a moon that has no scene nodes yet: builds the texture path of each phase from the moon's name and
// takes over the settings of its path.
Moon::Moon(const char* a_name, float a_angleFadeStart, float a_angleFadeEnd, float a_angleShadowEarlyFade, float a_speed, float a_zOffset,
           std::uint32_t a_size)
{
    const AutoMemContext context(kMoonMemoryContext);
    stateTextures[kNewMoon].Format_127190(kTexturePath1868800, a_name, kNew186881c);
    stateTextures[kWaningCrescent].Format_127190(kTexturePath1868800, a_name, kWaningCrescent1868820);
    stateTextures[kWaxingCrescent].Format_127190(kTexturePath1868800, a_name, kWaxingCrescent1868828);
    stateTextures[kWaningQuarter].Format_127190(kTexturePath1868800, a_name, kWaningQuarter1868830);
    stateTextures[kWaxingQuarter].Format_127190(kTexturePath1868800, a_name, kWaxingQuarter1868840);
    stateTextures[kWaningGibbous].Format_127190(kTexturePath1868800, a_name, kWaningGibbous1868850);
    stateTextures[kWaxingGibbous].Format_127190(kTexturePath1868800, a_name, kWaxingGibbous1868860);
    stateTextures[kFull].Format_127190(kTexturePath1868800, a_name, kFull186886c);
    angleFadeStart = a_angleFadeStart;
    angleFadeEnd = a_angleFadeEnd;
    angleShadowEarlyFade = a_angleShadowEarlyFade;
    speed = a_speed;
    zOffset = a_zOffset;
    size = a_size;
    unkCC = 0.0F;
    unkD0 = FLT_MAX;
    moonNode.reset();
    shadowNode.reset();
    moonMesh.reset();
    shadowMesh.reset();
    updateMoonTexture = 0;
}
