// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5bc030 ActiveEffect::FinishLoadGame
// Adapted bodies: none
#include "ActiveEffect_5bc030.h"

void ActiveEffect::FinishLoadGame(BGSLoadFormBuffer* a_buf)
{
    if (TestBit(effect->baseEffect->flags, 12)) {
        ApplySoundEffects();
    }

    for (BSSimpleList<ReferenceEffect*>* node = hitEffects; node; node = node->next) {
        ReferenceEffect* const hitEffect = node->item;
        if (hitEffect) {
            hitEffect->FinishLoadGame(a_buf);
            g_processLists->AddTempEffect(hitEffect);
        }
    }
}
