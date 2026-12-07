// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c5160 TESObjectCELL::Function2c5160
// Adapted bodies: none
#include "TESObjectCELL_2c5160.h"
void TESObjectCELL::Function2c5160(TESObjectREFR* ref)
{
    if (ref && ref->baseForm == g_form21a3690) {
        spinLock.Function1b4d80(0);
        ReferenceVisitor2c5160 visitor{ ref };
        references.ForEachReference(visitor);
        Function2cbef0();
    }
}
