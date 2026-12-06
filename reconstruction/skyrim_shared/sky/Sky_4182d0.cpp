// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none known. The header's reference count helpers and NiPointer assignments follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:22 (NiRefObject::IncRefCount), src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:78 (NiPointer::operator=) (MIT); those bodies were not opened.
// 0x4182d0 Sky::Function4182d0
// Cookbook: 0x4182d0 29, 48
#include "Sky_4182d0.h"

// Fast floating point (cookbook rules 48 and 77): a guess that the original file was built
// with this setting; the share tests below are written as plain comparisons.

// Hands the weather's reference effect over when the weather changes, starts the current one
// once the transition is far enough along and drops the previous one when it has faded.
void Sky::Function4182d0()
{
    if (mode != Mode::kFull) {
        return;
    }

    if ((flags & 3) > 0) {
        if (lastReferenceEffect) {
            lastReferenceEffect->controller = nullptr;
            lastReferenceEffect = nullptr;
        }
        lastReferenceEffect = currentReferenceEffect;
        currentReferenceEffect = nullptr;
    }

    if (!currentReferenceEffect && currentWeather) {
        if (effectController.GetHitEffectArt() &&
            currentWeather->effectStartShade * (1.0f / 255.0f) <= currentWeatherPct) {
            BSSimpleList<ReferenceEffect*> effects;
            effectController.Function5db1a0(effects);
            currentReferenceEffect.Assign(effects.firstItem);
        }
    }

    if (lastReferenceEffect) {
        const float fadeShare = lastWeather ? lastWeather->effectEndShade * (1.0f / 255.0f) : -1.0f;
        if (fadeShare <= currentWeatherPct) {
            lastReferenceEffect->controller = nullptr;
            lastReferenceEffect = nullptr;
        }
    }
}
