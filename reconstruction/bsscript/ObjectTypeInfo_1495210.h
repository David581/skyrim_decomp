// Source exposure: mixed (names and declarations from the sibling decompilation; bsscript/ObjectTypeInfo_1492e00.h; the executable's run-time type information; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ObjectTypeInfo::FindUnlinkedFunction.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_7_o2.cpp:63
// UnlinkedFunctionNode, func, next, value, ObjectTypeInfo, IFunction, GetName, GetStateName, GetIsStatic, data, a_static, a_state, a_name: from bsscript/ObjectTypeInfo_1492e00.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// ObjectTypeInfo::FindUnlinkedFunction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body, which SearchUnlinkedFunctions has here
// result, node, f: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SearchUnlinkedFunctions, a_type: GUESS(low)
// BSScript: EXE_RTTI
#pragma once

#include "bsscript/ObjectTypeInfo_1492e00.h"

namespace BSScript
{
    // The body of FindUnlinkedFunction, which the original also writes out in GetFunction. The state is null for a static function.
    inline IFunction* SearchUnlinkedFunctions(const ObjectTypeInfo& a_type, bool a_static, const BSFixedString* a_state, const BSFixedString& a_name)
    {
        IFunction* result = nullptr;
        const ObjectTypeInfo::UnlinkedFunctionNode* node = static_cast<const ObjectTypeInfo::UnlinkedFunctionNode*>(a_type.data);
        while (node && !result) {
            IFunction* f = node->func;
            if (f->GetName().value == a_name.value && (a_static ? f->GetIsStatic() : (!f->GetIsStatic() && f->GetStateName().value == a_state->value))) {
                result = f;
            } else {
                node = node->next;
            }
        }
        return result;
    }
}
