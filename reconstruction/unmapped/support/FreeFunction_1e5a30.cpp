// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing; statement structure as in the merged look-alike 0x1e59a0 (unmapped/support/FreeFunction_1e59a0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1e5a30 LookupByEditorID
// CI hash: 0x1e5a30 ?LookupByEditorID@@YAPEAVTESForm@@PEBD@Z
// Adapted bodies: none
#include "FreeFunction_1e5a30.h"

// Returns the form with the given editor ID, or null when the ID is empty or unknown.
TESForm* LookupByEditorID(const char* a_editorID)
{
    TESForm* form = nullptr;
    if (a_editorID && *a_editorID && g_formsByEditorID21a3c60) {
        BSReadLockGuard guard(g_editorIDLock21a3ca0);
        EditorIDKey key(a_editorID);
        g_formsByEditorID21a3c60->Find_1e7bf0(key.text.value, &form);
    }
    return form;
}
