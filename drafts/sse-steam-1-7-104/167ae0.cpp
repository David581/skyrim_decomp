// Near miss: 90.0% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x167ae0 ExtraDataList::AddLinkedRefChild167ae0
// Adapted bodies: none
#include "include/167ae0/ExtraDataList_167ae0.h"

void ExtraDataList::AddLinkedRefChild167ae0(TESObjectREFR* owner)
{
    auto* linked = static_cast<ExtraLinkedRef*>(GetByType(ExtraLinkedRef::recordKind));
    if (linked) {
        LinkedRefArray& links = linked->linkedRefs;
        if (links.count != 0) {
            for (LinkedRef* link = links.begin(), *last = links.end(); link != last; ++link) {
                TESObjectREFR* refr = link->refr;
                if (refr) {
                    refr->extraList.AddLinkedRefChild167cf0(owner->CreateRefHandle(), link->keyword);
                }
            }
        }
    }
}
