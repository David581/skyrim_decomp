// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x671bf0 Actor::HasKeyword_1405CEB60
// CI hash: 0x671bf0 ?HasKeyword_1405CEB60@Actor@@QEAA_NPEAVBGSKeyword@@@Z
// Adapted bodies: none
#include "Actor_671bf0.h"

bool Actor::HasKeyword_1405CEB60(BGSKeyword* a_keyword)
{
    bool found = HasKeywordHelper(a_keyword);
    if (a_keyword && !found && race) {
        if (race->keywordForm.HasKeyword(a_keyword)) {
            found = true;
        }
    }
    return found;
}
