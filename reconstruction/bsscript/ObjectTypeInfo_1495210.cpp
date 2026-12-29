// Source exposure: mixed (names and declarations from the sibling decompilation; bsscript/ObjectTypeInfo_1492e00.h; the executable's run-time type information; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ObjectTypeInfo::FindUnlinkedFunction.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1495210 BSScript::ObjectTypeInfo::FindUnlinkedFunction
// CI hash: 0x1495210 ?FindUnlinkedFunction@ObjectTypeInfo@BSScript@@QEBAPEAVIFunction@2@_NAEBVBSFixedString@@1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_7_o2.cpp:63
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_3_o2.cpp:1009 (ObjectTypeInfo::FindUnlinkedFunction again, there as an inline member with a null test; CC0-1.0)
// Adapted bodies: ObjectTypeInfo::FindUnlinkedFunction, from src/f4staging/f4blk_1426f0000_7_o2.cpp (0x1426f7970) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: in the header of this unit.
#include "ObjectTypeInfo_1495210.h"

namespace BSScript
{
    // Returns the first function of that name: a static one when that is asked for, otherwise one that belongs to the given state; null when there is none.
    IFunction* ObjectTypeInfo::FindUnlinkedFunction(bool a_static, const BSFixedString& a_state, const BSFixedString& a_name) const
    {
        return SearchUnlinkedFunctions(*this, a_static, &a_state, a_name);
    }
}
