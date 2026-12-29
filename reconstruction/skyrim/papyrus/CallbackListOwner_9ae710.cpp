// Source exposure: mixed (community declarations; the image's run-time type information; sibling sources through the included headers; merged units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ae710 CallbackListOwner_9ae710::AddCallback
// CI hash: 0x9ae710 ?AddCallback@CallbackListOwner_9ae710@@QEAAXAEBUEventName_9ae710@@AEBV?$BSTSmartPointer@VCallback_9ae710@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
// Adapted bodies: the three in CallbackListOwner_9ae710.h, named there.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "CallbackListOwner_9ae710.h"

// Adds a callback to the list of an event; the first one for an event creates the list.
void CallbackListOwner_9ae710::AddCallback(const EventName_9ae710& a_name, const BSTSmartPointer<Callback_9ae710>& a_callback)
{
    BSTSmartPointer<CallbackList_9ae710> list;
    if (!lists.Find(a_name, list) || !list) {
        AutoMemContext context(kCallbackContext);
        list.Set(new CallbackList_9ae710(unk10, unk18, a_name));
        lists.SetAt(a_name, list);
    }

    AutoMemContext context(kCallbackContext);
    list->callbacks.Add(a_callback);
}
