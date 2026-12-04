// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b5150 TESFaction::Revert
// Adapted bodies: none
#include "TESFaction_3b5150.h"

#include <cfloat>

void TESFaction::Revert(BGSLoadFormBuffer* a_buf)
{
    TESForm::Revert(a_buf);
    if (a_buf->oldChangeFlags & ChangeFlags::kFactionCrimeCounts) {
        majorCrime = 0;
        minorCrime = 0;
        resistArrestTimeStamp = AITimeStamp{ -FLT_MAX };
        pcEnemyFlagTimeStamp = FLT_MAX;
    }
}
