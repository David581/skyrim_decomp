// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing and the executable's RTTI; community and sibling declarations, through the included shared headers).
// Code origin: original, from the pinned image listing; the array and the allocation context are included from bscore/BSTArray_3aa130.h and bscore/AutoMemContext.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x399740 BGSQuestInstanceText::AddGlobalValue
// CI hash: 0x399740 ?AddGlobalValue@BGSQuestInstanceText@@QEAAXPEAVTESGlobal@@@Z
// Adapted bodies: none
#include "BGSQuestInstanceText_399740.h"

#include "../../bscore/AutoMemContext.h"

// Records a global together with the value it has now.
void BGSQuestInstanceText::AddGlobalValue(TESGlobal* a_global)
{
    AutoMemContext context(0x6F);
    if (a_global) {
        GlobalValueData entry;
        entry.global = a_global;
        entry.value = a_global->value;
        valueData.Append(entry);
    }
}
