// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the AutoMemContext scope guard adapted from the sibling below by way of the merged unit reconstruction/bsscript/ObjectBindPolicy.cpp; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1489bb0 BSScript::ObjectBindPolicy::Function1489bb0
// Cookbook: 0x1489bb0 21
// Adapted bodies: AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext (momusdigital/f3_decomp@f5bac1b5, CC0-1.0; Sibling source below).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install).
#include "ObjectBindPolicy_1489bb0.h"

namespace BSScript
{
    void ObjectBindPolicy::Function1489bb0(BSTSmartPointer<Object>& a_objectPtr, VMHandle a_handle, bool a_conditional)
    {
        AutoMemContext context(0x18);
        if (bindInterface) {
            bindInterface->HandleLoadedBinding(a_objectPtr, a_handle, a_conditional);
        }
    }
}
