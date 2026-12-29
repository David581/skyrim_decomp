// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3d3000 TESQuest_3d3000::UpdateCurrentInstanceGlobal
// CI hash: 0x3d3000 ?UpdateCurrentInstanceGlobal@TESQuest_3d3000@@QEAA_NPEAVTESGlobal@@@Z
#include "TESQuest_3d3000.h"

// Updates the value that the texts of the current run show for a global, adding it when the quest uses it, and has the
// aliases drop their cached texts. Returns whether the texts showed the global before.
bool TESQuest_3d3000::UpdateCurrentInstanceGlobal(TESGlobal* a_global)
{
    bool                        result = false;
    BGSQuestInstanceText* const text = GetCurrentInstanceText();
    if (text && a_global) {
        result = text->UpdateValueForGlobal(a_global);
        if (!result && textGlobals && IsInArray(*textGlobals, a_global)) {
            text->AddGlobal(a_global);
        }
        ForEachAlias_3db930(aliases, ClearCachedText());
    }
    return result;
}
