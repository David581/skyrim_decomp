// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x211ff0 SetTextID
// CI hash: 0x211ff0 ?SetTextID@@YA_NAEAVBSFixedString@@I@Z
// Adapted bodies: none
#include "FreeFunction_211ff0.h"

// Puts a mark with the number in front of the text, in place of an older mark. False when the text has a broken mark.
bool SetTextID(BSFixedString& a_text, std::uint32_t a_id)
{
    bool                valid = true;
    const std::uint32_t size = a_text.Length() + kMarkLength + 1;
    AutoScrapBuffer     scratch(size, kScratchAlignment);
    char* const         buffer = static_cast<char*>(scratch.QPtr());
    if (!HasIDTag(a_text.data)) {
        FormatText_118990(buffer, size, g_idFormat17ffd30, g_idTag17ff830, a_id, kMarkEnd, a_text.data);
        a_text.Set(buffer, 0);
    } else if (ReadIDTag(a_text.data) != kNoTextID) {
        FormatText_118990(buffer, size, g_idFormat17ffd30, g_idTag17ff830, a_id, kMarkEnd, a_text.data + kMarkLength);
        a_text.Set(buffer, 0);
    } else {
        // NOTE: a quirk of the original. The copy is made and never used.
        char copy[260];
        std::memset(copy, 0, sizeof(copy));
        strncpy_s(copy, sizeof(copy), a_text.data, sizeof(copy) - 1);
        valid = false;
    }
    return valid;
}
