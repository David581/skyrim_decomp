// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0xa0b230 (unmapped/support/Function_a0b230): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0xa53c30 Function_a53c30::Function_a53c30
// CI hash: 0xa53c30 ??0Function_a53c30@@QEAA@PEBD0PEAX@Z
#include "Function_a53c30.h"

// guess: same compiled code as exemplar 0xa0b230 apart from relocated fields; its role here is not established.
Function_a53c30::Function_a53c30(const char* a_fnName, const char* a_className, void* a_callback) :
    Base_a53c30(a_fnName, a_className, 0, 0),
    callback(a_callback)
{
    AutoMemContext_a53c30 memCtx;
    TypeInfo_a53c30 ret;
    ret.SetType(4);
    retType = ret;
}
