// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c26c0 TESObjectCELL::Function2c26c0
// Adapted bodies: none
#include "TESObjectCELL_2c26c0.h"

void TESObjectCELL::Function2c26c0(TESObjectREFR* ref)
{
    if (ref && (formFlags & 0x400) != 0) {
        spinLock.Function1b4d80(0);
        ReferenceVisitor2c26c0 visitor{ ref };
        references.ForEachReference(visitor);
        Function2cbef0();
    }
}
