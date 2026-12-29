// Source exposure: mixed (fo4 sibling; f3 sibling resemblance; the pinned image listing; community declarations).
// Recipe: reconstruction/recipes/o2-fpfast.json
// Origin: independently decoded target, anonymous sibling hint, and public declarations.
// SpawnHazardEffect::HandleQueuedStart: SIBLING(fo4-private@1b765c70, author-permission); adapted to target observations.
// Sibling source: fo4-private@1b765c70 src/Game/Magic/SpawnHazardEffect.cpp:52
// ActiveEffect, SpawnHazardEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); declaration adapted from include/RE/A/ActiveEffect.h and include/RE/A/ActiveEffectReferenceEffectController.h, include/RE/S/SpawnHazardEffect.h.
// names: GUESS(low); original source names are uncertain.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x666bf0 SpawnHazardEffect::HandleQueuedStart
// 0x666c00 SpawnHazardEffect::Function666c00
// CI hash: 0x666c00 ?Function666c00@SpawnHazardEffect@@QEAAXXZ
#include "SpawnHazardEffect.h"

// Flag-word bit test by bit index.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}
void SpawnHazardEffect::HandleQueuedStart() { if (!((unsigned char)(flags >> 18) & 1)) SpawnHazard(); }

// While the effect is active, calls the hazard handler when the bound hazard exists and its form is not marked deleted.
void SpawnHazardEffect::Function666c00()
{
    if (duration > elapsedSeconds) {
        const HazardPtr hazard(hHazard);
        if (hazard && !TestBit(hazard->formFlags, 5)) {
            hazard->Function7edef0();
        }
    }
}
