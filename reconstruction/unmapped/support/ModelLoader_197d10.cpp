// Source exposure: mixed (the pinned image listing; community headers and names from the 2013 linker map through the included headers; sibling sources and public symbol names through the included headers; CrashLogger PDB boundaries through the included headers).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x197d10 ModelLoader_197d10::Function197d10
// CI hash: 0x197d10 ?Function197d10@ModelLoader_197d10@@QEAAXPEAURequest_197d10@@AEBIPEAUValue19cc20@@@Z
// Adapted bodies: Table19cb50::Lookup in the header repeats the merged reconstruction/unmapped/support/Table19cb50.cpp, MIT.
#include "ModelLoader_197d10.h"

// Cancels the loading of a model: the given or stored task, and the task of the last table.
void ModelLoader_197d10::Function197d10(Request_197d10* a_request, const std::uint32_t& a_key, Value19cc20* a_task)
{
    TaskPtr_197d10<Value19cc20> task(a_task);
    bool removed = false;
    {
        BSWriteLockGuard guard(lock98);
        if (!task.ptr) {
            tasks08.Lookup(a_key, task);
        }
        if (task.ptr) {
            tasks38.Function19dfa0(a_key);
            removed = true;
        }
    }
    if (removed) {
        Functionfc2e10(g_ioManager331f570, reinterpret_cast<Task_fc2e10*>(task.ptr), nullptr);
        if (a_request) {
            a_request->state9A = 3;
        }
    }
    BSReadLockGuard guard(lockA0);
    TaskPtr_197d10<Value19cb50> other;
    if (tasks68.Lookup(a_key, other)) {
        Functionfc2e10(g_ioManager331f570, reinterpret_cast<Task_fc2e10*>(other.ptr), nullptr);
    }
}
