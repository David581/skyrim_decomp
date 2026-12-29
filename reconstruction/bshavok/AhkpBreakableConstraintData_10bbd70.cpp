// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; CrashLogger PDB names; community declarations; through AutoMemContext.h, sibling symbol-file names and sibling decompilation code).
// Code origin: written from the pinned image listing; the size request and the bridge follow the merged constructor of the base class (reconstruction/bshavok/hkpBreakableConstraintData_b75fe0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10bbd70 AhkpBreakableConstraintData::SetWrappedConstraint
// CI hash: 0x10bbd70 ?SetWrappedConstraint@AhkpBreakableConstraintData@@QEAAXPEAVhkpConstraintData_10bbd70@@@Z
// Adapted bodies: AhkpBreakableConstraintData::SetWrappedConstraint in part from the constructor in reconstruction/bshavok/hkpBreakableConstraintData_b75fe0.cpp (merged, MIT)
// kConstraintMemoryContext, context, info: GUESS(low)
#include "AhkpBreakableConstraintData_10bbd70.h"

#include "bscore/AutoMemContext.h"

// The allocation context the function switches to.
const std::uint32_t kConstraintMemoryContext = 0x32;

// Wraps another constraint in place of the current one, stores its run-time sizes and points the bridge at this object.
void AhkpBreakableConstraintData::SetWrappedConstraint(hkpConstraintData_10bbd70* a_wrapped)
{
    AutoMemContext context(kConstraintMemoryContext);
    if (a_wrapped) {
        a_wrapped->AddReference();
    }
    if (constraintData) {
        constraintData->RemoveReference();
    }
    constraintData = a_wrapped;

    RuntimeInfo info;
    a_wrapped->GetRuntimeInfo(true, info);  // NOTE: original uses a_wrapped without a null check here, though taking the reference tests it
    childRuntimeSize = static_cast<std::uint16_t>(info.sizeOfExternalRuntime);
    childNumSolverResults = static_cast<std::uint16_t>(info.numSolverResults);

    hkpBridgeConstraintAtom_10bbd70* const bridge = &atoms;
    bridge->init(this);
}
