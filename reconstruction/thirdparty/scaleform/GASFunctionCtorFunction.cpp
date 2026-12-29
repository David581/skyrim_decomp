// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Recipe reason: The image has no unwind handler for this constructor and matches the Scaleform noeh build.
// 0xd16170 GASFunctionCtorFunction::GASFunctionCtorFunction
// CI hash: 0xd16170 ??0GASFunctionCtorFunction@@QEAA@PEAUGASStringContext_d16170@@@Z
// Adapted bodies: none.
#include "GASFunctionCtorFunction.h"

// Constructs the ActionScript Function constructor object with its native callback and Function prototype.
GASFunctionCtorFunction::GASFunctionCtorFunction(GASStringContext_d16170* a_context) :
    GASCFunctionObject_d16170(a_context, &FunctionCtorCallback_d16170)
{
}
