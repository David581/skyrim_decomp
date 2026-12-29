// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public FNV and F4 sibling decompilations).
// Code origin: adapted from the sibling body of the same method, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ce0000_5_f2.cpp:235
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the float comparisons take no branch for unordered values.
// 0xff53a0 BSPSysMultiTargetEmitterCtlr::Update
// Adapted bodies: BSPSysMultiTargetEmitterCtlr::Update from the F4 sibling body; the helpers in the header from another one, named there.
// deltaTime, targetTime, span, looped, birthRate, interpolator, hiKeyTime: GUESS(low)
#include "BSPSysMultiTargetEmitterCtlr_ff53a0.h"

#include <cfloat>
#include <cmath>

// Advances the scaled time and lets the particles of the time passed since the last update be born, spread over
// the emitters of the master particle system. A system without emitters only keeps the time.
void BSPSysMultiTargetEmitterCtlr::Update(NiUpdateData& a_data)
{
    if (pMasterParticleSystem->usNumEmitters == 0) {
        fLastTime = a_data.fTime;
        return;
    }

    if (fLastTime > a_data.fTime) {
        fLastScaledTime = -FLT_MAX;
    }

    if (!pTarget || !pModifier || !GetBit(3) || (fLastTime == a_data.fTime && !GetBit(7))) {
        return;
    }

    if (fStartTime == -FLT_MAX) {
        fStartTime = a_data.fTime;
    }

    const float deltaTime = fLastTime == -FLT_MAX ? 0.0f : a_data.fTime - fLastTime;
    fWeightedLastTime += deltaTime * fFrequency;
    fScaledTime = fWeightedLastTime + fPhase;
    fLastTime = a_data.fTime;

    const float hiKeyTime = fHiKeyTime;
    if (hiKeyTime != 0.0f) {
        fScaledTime = std::fmod(fScaledTime, hiKeyTime);
        if (fScaledTime < 0.0f) {
            fScaledTime += hiKeyTime;
        }
    } else {
        fScaledTime = 0.0f;
    }

    if (fLastScaledTime == -FLT_MAX) {
        if (fScaledTime > 0.0f) {
            fLastScaledTime = 0.0f;
        } else {
            fLastScaledTime = fScaledTime;
            return;
        }
    }

    NiFloatInterpolator* const interpolator = GetBirthRateInterpolator();
    const float targetTime = static_cast<NiParticleSystem*>(pTarget)->fLastTime;
    float span;
    bool looped = false;
    if (fScaledTime > fLastScaledTime) {
        span = fScaledTime - fLastScaledTime;
    } else {
        looped = true;
        span = (fHiKeyTime - fLastScaledTime) + fScaledTime;
    }

    float birthRate;
    if (interpolator && interpolator->Update(0.0f, pTarget, birthRate)) {
        EmitParticles(targetTime + span, looped ? fHiKeyTime : fScaledTime, fLastScaledTime, 0.0f, fHiKeyTime, birthRate);
    }

    fLastScaledTime = fScaledTime;
}
