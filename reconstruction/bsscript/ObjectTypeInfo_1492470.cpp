// Source exposure: mixed (the pinned image listing; public Fallout 4 sibling source; names of the included shared header, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1492470 BSScript::ObjectTypeInfo::GetFunction
// CI hash: 0x1492470 ?GetFunction@ObjectTypeInfo@BSScript@@QEBA_NAEBVBSFixedString@@AEAV?$BSTSmartPointer@VIFunction@BSScript@@@@_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_7_o2.cpp:63
// Adapted bodies: none of its own; the included ObjectTypeInfo_1495210.h has the search, adapted from the source above (CC0-1.0)
#include "ObjectTypeInfo_1492470.h"

namespace BSScript
{
    // Hands out the static function of that name; tells whether there is one.
    bool ObjectTypeInfo::GetFunction(const BSFixedString& a_name, BSTSmartPointer<IFunction>& a_out, bool a_requireLinkedValid) const
    {
        bool isFound = false;
        if (IsLinked(a_requireLinkedValid)) {
            const GlobalFuncInfo* info = FindGlobalFunction(a_name.value);
            if (info) {
                a_out = info->func;
                isFound = true;
            }
        } else if (linkedValid == kNotLinked && !a_requireLinkedValid) {
            IFunction* function = SearchUnlinkedFunctions(*this, true, nullptr, a_name);
            if (function) {
                a_out = function;
                isFound = true;
            }
        }
        return isFound;
    }
}
