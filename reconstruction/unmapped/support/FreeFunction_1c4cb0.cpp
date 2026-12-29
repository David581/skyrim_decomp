// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through the included headers: community declarations, 2013 map names, run-time type information and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1c4cb0 LoadPluginBSA
// CI hash: 0x1c4cb0 ?LoadPluginBSA@@YAXPEBD@Z
// Adapted bodies: none
// name, ending, listener, archivePath, archiveName: GUESS(low)
#include "FreeFunction_1c4cb0.h"

#include <cstring>

// Registers the two archives that go with a plugin, unless they are registered already. Other files are ignored.
void LoadPluginBSA(const char* a_pluginPath)
{
    BSStaticStringT<260> name;
    BSStaticStringT<260> ending;
    Functionec10e0(a_pluginPath, name, ending);
    if (_stricmp(ending.QString(), g_ext1_1c4f30) == 0 ||
        _stricmp(ending.QString(), g_ext2_1c4f30) == 0 ||
        _stricmp(ending.QString(), g_ext3_1c4f30) == 0) {
        ArchiveRegistrationListener listener;
        BSResource::RegisterArchiveRegisteredEventSink(&listener);

        char archivePath[260] = {};
        Unlock118990::Function118990(archivePath, sizeof(archivePath), g_archiveNameFormat1c4cb0, name.QString(), g_archiveEnding2077c90);
        BSFixedString archiveName(archivePath);
        if (!g_registeredArchives.Contains(archiveName)) {
            PrepareStreamForBSAFile(archivePath, nullptr, nullptr);
        }

        Unlock118990::Function118990(archivePath, sizeof(archivePath), g_archiveNameFormat1c4cb0, name.QString(), g_archiveEnding2077c98);
        archiveName = archivePath;
        if (!g_registeredArchives.Contains(archiveName)) {
            PrepareStreamForBSAFile(archivePath, nullptr, nullptr);
        }

        BSResource::UnregisterArchiveRegisteredEventSink(&listener);
    }
}
