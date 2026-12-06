// Source exposure: mixed (community declarations; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bed50 TESObjectCELL::SetRegionList2bed50
// CI hash: 0x2bed50 ?SetRegionList2bed50@TESObjectCELL@@QEAAXPEAVTESRegionList@@@Z
// Adapted bodies: none. The header's TESObjectCELL::IsInteriorCell resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESObjectCELL.cpp:140 (MIT); found by the author's similarity scan after drafting; that body was not opened while drafting and nothing was adapted from it.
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
