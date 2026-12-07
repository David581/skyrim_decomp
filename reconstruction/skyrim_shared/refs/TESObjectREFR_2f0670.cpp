// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2f0670 TESObjectREFR::GetFormEditorID
// Adapted bodies: none
#include "TESObjectREFR_2f0670.h"

#include <cstring>

const char* TESObjectREFR::GetFormEditorID() const
{
    if (!g_editorIdLookupBusy2f0670) {
        g_editorIdLookupBusy2f0670 = true;
        const char* own = GetFormEditorID();
        g_editorIdLookupBusy2f0670 = false;
        if (own) {
            const std::uint32_t length = static_cast<std::uint32_t>(std::strlen(own));
            if (length != 0) {
                return g_editorIdResult2f0670;
            }
        }
    }
    if (!data.objectReference || !g_editorIdGate2f0670 || g_editorIdGate2f0670->IsClosed1c2280()) {
        return g_editorIdResult2f0670;
    }
    const char* id = data.objectReference->GetFormEditorID();
    if (!id || !*id) {
        TESForm* leveled = const_cast<ExtraDataList&>(extraList).GetLeveledNPC();
        if (leveled) {
            id = leveled->GetFormEditorID();
        }
    }
    return id;
}
