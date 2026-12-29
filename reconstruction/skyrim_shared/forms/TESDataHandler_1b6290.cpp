// Source exposure: mixed (CrashLogger PDB layout; community declarations; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1b6290 TESDataHandler::TESDataHandler
// CI hash: 0x1b6290 ??0TESDataHandler@@QEAA@XZ
// Adapted bodies: none
#include "TESDataHandler_1b6290.h"

// Starts without forms and files, and makes the regions and the manager of the camera paths.
TESDataHandler::TESDataHandler()
{
    AutoMemContext context(kMemoryContext);
    nextID = kFirstFormID;
    activeFile = nullptr;
    masterSave = false;
    blockSave = false;
    saveLoadGame = false;
    autoSaving = false;
    exportingPlugin = false;
    clearingData = false;
    hasDesiredFiles = true;
    dontRemoveIDs = false;
    gameSettingsLoadState = 0;
    regionList = new TESRegionList_1b6290(true);
    merchantInventory = nullptr;
    interiorCells.growBy = kCellGrowBy;
    regionDataManager = new TESRegionDataManager_1b6290;
    g_cameraPathManager31df558 = new BGSCameraPathManager;
    checkingModels = false;
    AddClearArchiveListener_ecf280(g_clearArchiveListener2077e68);
}
