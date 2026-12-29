// Source exposure: mixed (image RTTI; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9863b0 TrainingMenu_9863b0::CreateMenu
// CI hash: 0x9863b0 ?CreateMenu@TrainingMenu_9863b0@@SAPEAVIMenu@@XZ
// Adapted bodies: none; the allocation-context guard comes from the shared header bscore/AutoMemContext.h
#include "TrainingMenu_9863b0.h"

#include "bscore/AutoMemContext.h"

// Makes the menu in the allocation context of the menus.
IMenu* TrainingMenu_9863b0::CreateMenu()
{
    AutoMemContext context(0x46);
    return new TrainingMenu_9863b0();
}
