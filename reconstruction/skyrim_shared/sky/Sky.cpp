// Source exposure: mixed (Skyrim binary analysis, community declarations, fo4-private reconstruction).
// Code origin: ReleaseWeatherOverride adapted from fo4-private; ClearReferenceEffects original reconstruction from the pinned image listing.
// Licence: fo4-private reused with author permission conditional on anonymity (awarebayes, 2026-11-14).
// Sky: SIBLING(fo4-private@1b765c70, author-permission)
// ReleaseWeatherOverride: SIBLING(fo4-private@1b765c70, author-permission)
// ClearReferenceEffects: SYMBOLS(tesv-2013-map)
// ClearReferenceEffects: SYMBOLS(fo4-pdb)
// currentReferenceEffect, lastReferenceEffect, ReferenceEffect, ReferenceEffectController: CRASHLOGGER_PDB(59818@2026.10.24)
// Padding and incomplete declarations: STANDIN GUESS(low); no complete-layout or behaviour claim.
// Sibling source: fo4-private@1b765c70 src/Shared/Sky/Sky.cpp:129
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4155f0 Sky::ReleaseWeatherOverride
// 0x418580 Sky::ClearReferenceEffects
// Cookbook: 0x418580 29, 30
#include "Sky.h"

void Sky::ReleaseWeatherOverride()
{
    if (this->pOverrideWeather)
    {
        this->uiFlags |= 0x200000u;
        this->pOverrideWeather = 0;
    }

}

void Sky::ClearReferenceEffects()
{
    if (currentReferenceEffect) {
        currentReferenceEffect->controller = nullptr;
        currentReferenceEffect = nullptr;
    }
    if (lastReferenceEffect) {
        lastReferenceEffect->controller = nullptr;
        lastReferenceEffect = nullptr;
    }
}
