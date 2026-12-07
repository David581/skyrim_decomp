// Near miss: 80.58% | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// 0x3444c0 Script::CopyRefObjectList
// Adapted bodies: none
#include "include/3444c0/Script_3444c0.h"

void Script::CopyRefObjectList(BSSimpleList<SCRIPT_REFERENCED_OBJECT*>* a_from, BSSimpleList<SCRIPT_REFERENCED_OBJECT*>* a_to, Script*)
{
    if (!a_to) {
        return;
    }
    for (auto* entry = &a_from->head; entry; entry = entry->link) {
        if (BSSimpleList<SCRIPT_REFERENCED_OBJECT*>::IsBare(entry)) {
            return;
        }
        a_to->Append(new SCRIPT_REFERENCED_OBJECT(*entry->value));
    }
}
