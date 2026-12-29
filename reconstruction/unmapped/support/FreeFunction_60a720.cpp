// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through BSString_60b4f0.h, the sources named there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x60a720 Function60a720
// CI hash: 0x60a720 ?Function60a720@@YAIPEAXAEBUContentRecord60a720@@@Z
#include "FreeFunction_60a720.h"

#include <cstdlib>

// Takes a piece of content out of the game: closes and forgets its file, deletes it, and lets go of the two archives named after it.
std::uint32_t Function60a720(void* a_owner, const ContentRecord60a720& a_content)
{
    constexpr std::size_t   kNameSize = 260;
    constexpr std::uint32_t kNoLimit = 0xFFFFFFFF;

    std::uint32_t result = 2;
    if (!Function125b1d0(a_content.info)) {
        return Function60a410(a_owner, a_content);
    }
    if (g_fileFinder_33016a0->FindFile(a_content.name, nullptr, 1, kNoLimit) != 0) {
        TESFile* const file = g_dataHandler219ded8->LookupModByName(a_content.name);
        if (file) {
            file->SetChecked(false);
            file->CloseTES(true);
            g_dataHandler219ded8->Function1bd7e0(file);
        }
        result = Functionec0250(a_content.path);
    }
    char stem[kNameSize];
    _splitpath_s(a_content.name, nullptr, 0, nullptr, 0, stem, kNameSize, nullptr, 0);
    BSString archive;
    archive.Format(g_format1905750, stem);
    Function60b4f0(archive.c_str());
    BSString textures;
    textures.Format(g_format1905758, stem);
    Function60b4f0(textures.c_str());
    return result;
}
