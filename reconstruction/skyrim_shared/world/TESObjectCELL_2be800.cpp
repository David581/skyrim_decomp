// Source exposure: mixed (community declarations; the pinned image listing; project cell units).
// Code origin: original reconstruction from the pinned image listing; declarations follow the merged unit TESObjectCELL_2be7c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2be800 TESObjectCELL::IsOnLockList2be800
// Adapted bodies: none known. The header's BSTArray begin and end accessors follow, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:489 (BSTArray::begin) and include/RE/B/BSTArray.h:493 (BSTArray::end) (MIT); those bodies were not opened.
#include "TESObjectCELL_2be800.h"

// Guess: whether the reference's base object is named by the cell's lock list, either as the
// single listed form (an NPC) or as an entry of a listed form list.
bool TESObjectCELL::IsOnLockList2be800(TESObjectREFR* member)
{
    TESForm* list = extraList.QueryLockList();
    if (list) {
        if (list->formType == 0x2B) {
            return member->data.objectReference == list;
        }
        if (list->formType == 0x5B) {
            BGSListForm* formList = static_cast<BGSListForm*>(list);
            TESBoundObject* base = member->data.objectReference;
            bool found = false;
            auto it = formList->forms.begin();
            while (it != formList->forms.end()) {
                if (*it == base) {
                    found = true;
                    it = formList->forms.end();
                } else {
                    ++it;
                }
            }
            return found;
        }
    }
    return false;
}
