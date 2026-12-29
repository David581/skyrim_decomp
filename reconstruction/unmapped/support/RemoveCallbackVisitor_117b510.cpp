// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through skyrim/interface/CallbackProcessor.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x117b510 RemoveCallbackVisitor::Process
// CI hash: 0x117b510 ?Process@RemoveCallbackVisitor@@UEAAXAEBVMethodName@@P6AXAEBVFxDelegateArgs@@@Z@Z
// Adapted bodies: none.
#include "RemoveCallbackVisitor_117b510.h"

// Takes the callback of that name out of the table; the function itself is not looked at.
void RemoveCallbackVisitor::Process(const MethodName& a_methodName, Callback)
{
    RemoveCallback117b510(*hash, a_methodName);
}
