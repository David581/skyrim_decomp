// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0xa0b230 Function_a0b230::Function_a0b230
// CI hash: 0xa0b230 ??0Function_a0b230@@QEAA@PEBD0PEAX@Z
// Adapted bodies: none
#include "Function_a0b230.h"

// Constructs the base, stores the callback and sets the return type under a saved thread-local value (guess).
Function_a0b230::Function_a0b230(const char* a_fnName, const char* a_className, void* a_callback) :
    Base_a0b230(a_fnName, a_className, 0, 0),
    callback(a_callback)
{
    AutoMemContext_a0b230 memCtx;
    TypeInfo_a0b230 ret;
    ret.SetType(3);
    retType = ret;
}
