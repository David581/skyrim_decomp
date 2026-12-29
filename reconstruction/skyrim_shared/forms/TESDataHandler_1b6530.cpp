// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names of the public Fallout 4 and FNV sibling decompilations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1b6530 TESDataHandler::~TESDataHandler
// CI hash: 0x1b6530 ??1TESDataHandler@@QEAA@XZ
// Adapted bodies: none.
#include "TESDataHandler_1b6530.h"

// Deletes what the handler owns and empties the table of all forms.
TESDataHandler::~TESDataHandler()
{
    constexpr std::uint32_t kDataContext = 89;

    const AutoMemContext context(kDataContext);
    g_unk2077e68.Functionecf2a0();
    delete merchantInventory;
    {
        // NOTE: original sets the context again, although it is the same one.
        const AutoMemContext fileContext(kDataContext);
        TESFile::DeleteFileList(&files);
    }
    CloseAllRegisteredArchives();
    delete regionList;
    delete regionDataManager;
    delete g_cameraPathManager31df558;
    g_cameraPathManager31df558 = nullptr;
    if (g_formMap21a3808) {
        g_formMap21a3808->Clear();
    }
}
