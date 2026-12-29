// Source exposure: mixed (the pinned image listing; community declarations through the included merged header).
// Code origin: original reconstruction from the pinned image listing, except the body named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5b3bc0 Function5b3bc0
// CI hash: 0x5b3bc0 ?Function5b3bc0@@YAXAEAVGFxValue@@_N@Z
// Adapted bodies: UncheckFiles, from Function5b3e10 (0x5b3e10, unmapped/support/FreeFunction_5b3e10.cpp, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "FreeFunction_5b3bc0.h"

// Reads file names from a list file, clears the checked mark of each one that is known, and tells whether the file was good.
inline bool UncheckFiles(const char* a_path)
{
    FileStorage_5b3e10 storage(a_path, 0, false);
    if (storage.IsGood()) {
        ScrapStringArray_5b3e10 names;
        storage.ReadLines(names);
        for (StringIter_5b3e10 it = names.Begin(); it != names.End(); ++it) {
            FileEntry_5b3e10* const file = g_dataHandler_5b3e10->LookupFile(it.ptr00->text00);
            if (file) {
                file->SetChecked(false);
            }
        }
    }
    return storage.IsGood();
}

// Unchecks the files of the mod that a menu entry stands for. When that went well, one member of the entry is cleared,
// another is set, and the menu is told; a_flag then also calls 0x5b4af0.
void Function5b3bc0(GFxValue& a_dataObject, bool a_flag)
{
    EmptyString_5b3bc0 name;
    GetStringMember6476e0(a_dataObject, g_modNameKey20b4760, name);
    if (UncheckFiles(name.text00)) {
        const GFxValue none;
        a_dataObject.SetMember(g_memberName18f4968, none);
        a_dataObject.SetMember(g_memberName18f4958, GFxValue(true));
        g_modMenu32111b0.Invoke(g_methodName18eef00, nullptr, &a_dataObject, 1);
        if (a_flag) {
            Function5b4af0(true);
        }
    }
}
