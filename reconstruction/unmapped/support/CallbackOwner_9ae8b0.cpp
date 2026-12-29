// Source exposure: mixed (the pinned image listing and its run-time type information; community headers, CrashLogger PDB names, 2013 map names and sibling names through bscore/BSTScatterTable.h).
// Code origin: original reconstruction from the pinned image listing using bscore/BSTScatterTable.h; the types follow the merged unmapped/support/FreeFunction_9b1300.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9ae8b0 CallbackOwner_9ae8b0::Function9ae8b0
// CI hash: 0x9ae8b0 ?Function9ae8b0@CallbackOwner_9ae8b0@@QEAAXAEBUEventName_9ae8b0@@_K@Z
// Adapted bodies: none
#include "CallbackOwner_9ae8b0.h"

// Registers a handle in the list of the named event; the list is made and stored when the event has none yet.
void CallbackOwner_9ae8b0::Function9ae8b0(const EventName_9ae8b0& a_name, std::uint64_t a_handle)
{
    CallbackListPtr_9ae8b0 list;
    if (!lists.Find(a_name, list) || !list.ptr) {
        const AutoMemContext     scope(0x14);
        NoOpPreviousValueFunctor noop;
        list = new CallbackList_9ae8b0(owner, targetId, a_name);
        lists.table.SetAtImpl(a_name, list, noop);
    }
    list.ptr->Register(a_handle);
}
