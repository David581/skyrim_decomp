// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6486e0 Function6486e0
// CI hash: 0x6486e0 ?Function6486e0@@YAIAEBUDataFile6486e0@@@Z
// Adapted bodies: none
// kSlash, kBackslash, kNoLimit, folder, extension, file, archiveName, result, path: GUESS(low)
#include "FreeFunction_6486e0.h"

#include <string.h>

constexpr int           kSlash = 0x2F;
constexpr int           kBackslash = 0x5C;
constexpr std::uint32_t kNoLimit = 0xFFFFFFFF;

// Unloads the plugin or archive of a downloaded file and removes the file; zero when the data folder has no such file.
std::uint32_t Function6486e0(const DataFile6486e0& a_file)
{
    std::uint32_t result = 0;
    if (g_dataHandler219ded8) {
        const char*       folder = strrchr(a_file.GetName(), kSlash);
        const char* const extension = strrchr(a_file.GetName(), '.');
        if (!folder) {
            folder = strrchr(a_file.GetName(), kBackslash);
        }
        if (extension && *extension && folder && *folder) {
            if (_stricmp(extension, g_masterExtension1905728) == 0 || _stricmp(extension, g_pluginExtension17f6474) == 0 ||
                _stricmp(extension, g_lightExtension1905730) == 0) {
                TESFile* const file = g_dataHandler219ded8->FindModByFileName(folder + 1);
                if (file) {
                    file->SetChecked(false);
                    file->CloseTES(true);
                    g_dataHandler219ded8->Function1bd7e0(file);
                }
            } else if (_stricmp(extension, g_archive2Extension1905738) == 0 || _stricmp(extension, g_archiveExtension17f4e0c) == 0) {
                const BSFixedString archiveName(folder + 1);
                g_dataHandler219ded8->Function1c2e00(archiveName);
            }
        }
    }

    FixedString260 path;
    path.Format(g_joinFormat17f6b9c, StaticSingleton::Op15999d0()->text454, a_file.GetName());
    if (g_fileFinder_33016a0->FindFile(path.c_str(), nullptr, 1, kNoLimit) != 0) {
        result = Functionec0250(path.c_str());
    }
    return result;
}
