// Source exposure: mixed (the pinned image listing; through the included bscore/BSTArray_ce0a20.h: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; the entry is declared in the included unmapped/support/FreeFunction_608660.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x6080a0 ContentEntries_6080a0::SetContentId
// CI hash: 0x6080a0 ?SetContentId@ContentEntries_6080a0@@QEAAXPEBDUContentId_608660@@@Z
#include "ContentEntries_6080a0.h"

// Gives the first entry with this name a copy of the identifier. The second array is searched only when the first has no such entry.
void ContentEntries_6080a0::SetContentId(const char* a_name, ContentId_608660 a_id)
{
    for (std::uint32_t i = 0; i < items28.QSize(); ++i) {
        Entry_608660* const entry = items28[i];
        if (IsSameName(entry->name00, a_name)) {
            entry->SetContentId(a_id);
            return;
        }
    }
    for (std::uint32_t i = 0; i < items40.QSize(); ++i) {
        Entry_608660* const entry = items40[i];
        if (IsSameName(entry->name00, a_name)) {
            entry->SetContentId(a_id);
            return;
        }
    }
}
