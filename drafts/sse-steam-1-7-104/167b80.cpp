// Near miss: 89.8% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x167b80 ExtraDataList::DropLinkedRefChild167b80
// Adapted bodies: none
#include "include/167b80/ExtraDataList_167b80.h"

void ExtraDataList::DropLinkedRefChild167b80(TESObjectREFR* owner)
{
    auto* linked = static_cast<ExtraLinkedRef*>(GetByType(ExtraLinkedRef::recordKind));
    if (linked) {
        LinkedRefArray& links = linked->linkedRefs;
        if (links.count != 0) {
            for (LinkedRef* link = links.begin(), *last = links.end(); link != last; ++link) {
                TESObjectREFR* refr = link->refr;
                if (refr) {
                    refr->extraList.DropLinkedRefChild167f30(owner->CreateRefHandle());
                }
            }
        }
    }
}
