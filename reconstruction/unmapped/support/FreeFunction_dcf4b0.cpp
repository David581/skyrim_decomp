// Source exposure: mixed (community headers through GASFnCall_d0c840.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xdcf4b0 Functiondcf4b0
// Adapted bodies: none.
#include "FreeFunction_dcf4b0.h"

// Returns an array that describes the text runs between the two indices of the arguments.
void Functiondcf4b0(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_TextSnapshot)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d648);
        return;
    }

    GASTextSnapshotObject_dcf4b0* object = static_cast<GASTextSnapshotObject_dcf4b0*>(a_call.thisPtr);
    if (object && a_call.argCount >= 2) {
        const std::uint32_t start = a_call.Arg(0).ToUInt32_d0eff0(a_call.env);
        const std::uint32_t end = a_call.Arg(1).ToUInt32_d0eff0(a_call.env);
        CollectedPtr<GASArrayObject_dcf4b0> runs(
            new (a_call.env->stringContext.globalContext->heap) GASArrayObject_dcf4b0(a_call.env));
        TextRunVisitor_dcf4b0 visitor(a_call.env, runs.get());
        object->text.Visit_e0a7e0(&visitor, start, end);
        a_call.result->SetAsObject_d0d6d0(runs.get());
    }
}
