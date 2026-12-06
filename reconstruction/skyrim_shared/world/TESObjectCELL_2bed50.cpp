// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bed50 TESObjectCELL::SetRegionList2bed50
// CI hash: 0x2bed50 ?SetRegionList2bed50@TESObjectCELL@@QEAAXPEAVTESRegionList@@@Z
// Adapted bodies: none known. The header's TESObjectCELL::IsInteriorCell follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESObjectCELL.cpp:140 (MIT); that body was not opened.
#include "TESObjectCELL_2bed50.h"

// Guess: an exterior cell replaces its region list, freeing the one it held.
void TESObjectCELL::SetRegionList2bed50(TESRegionList* regionList)
{
    AutoMemContext context(0x65);
    if (!IsInteriorCell()) {
        TESRegionList* current = extraList.Function16f540();
        if (current != regionList) {
            if (current) {
                current->Function2554f0();
                delete current;
            }
            extraList.Function16f3f0(regionList);
        }
    }
}
