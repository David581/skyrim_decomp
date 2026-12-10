// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 4 PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x30b630 TESWorldSpace::ClearData
// Adapted bodies: none known. NiRefObject::DropReference and the NiPointer reset have the shape of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount) and include/RE/N/NiSmartPointer.h (NiPointer assignment) (MIT); those bodies were not opened.
#include "TESWorldSpace_30b630.h"

void TESWorldSpace::ClearData()
{
    Function30fa00();
    portalGraph.Reset();
    if (multiboundRefMap) {
        delete multiboundRefMap;
        multiboundRefMap = nullptr;
    }
    if (refMultiboundMap) {
        delete refMultiboundMap;
        refMultiboundMap = nullptr;
    }
    FreeHeapBlock30b630(maxHeightData);
    maxHeightData = nullptr;
}
