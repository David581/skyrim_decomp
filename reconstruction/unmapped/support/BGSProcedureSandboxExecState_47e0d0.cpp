// Source exposure: mixed (the image's run-time type information; the pinned image listing; adapted from the Fallout 4 sibling decompilation; community declarations through BSTArray.h and BSTSmartPointer.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x47e0d0 BGSProcedureSandboxExecState::RecycleChildren
// CI hash: 0x47e0d0 ?RecycleChildren@BGSProcedureSandboxExecState@@UEAAXXZ
// Adapted bodies: none
#include "BGSProcedureSandboxExecState_47e0d0.h"

// Empties the state's list and hands its location and execution state back to their pools.
void BGSProcedureSandboxExecState::RecycleChildren()
{
    Recycle();
}
