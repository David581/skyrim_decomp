// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; names from the Fallout 3 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc01520 updateEnumSizeAndTypeZero
// CI hash: 0xc01520 ?updateEnumSizeAndTypeZero@@YAXAEAUhkClassMember_c01520@@@Z
// Adapted bodies: none.
#include "FreeFunction_c01520.h"

// Rewrites the old descriptions of a member: a zero type becomes its real type, not saved, and the storage size of an
// enumeration moves from the flags to the subtype.
void updateEnumSizeAndTypeZero(hkClassMember_c01520& a_member)
{
    if (a_member.type == hkClassMember_c01520::TYPE_ZERO) {
        a_member.type = a_member.subtype;
        a_member.subtype = hkClassMember_c01520::TYPE_VOID;
        a_member.flags.Set(hkClassMember_c01520::SERIALIZE_IGNORED);
    }
    if (a_member.type == hkClassMember_c01520::TYPE_ENUM || a_member.type == hkClassMember_c01520::TYPE_FLAGS) {
        if (a_member.flags.Get(hkClassMember_c01520::DEPRECATED_SIZE_8)) {
            a_member.subtype = hkClassMember_c01520::TYPE_UINT8;
            a_member.flags.Clear(hkClassMember_c01520::DEPRECATED_SIZE_8);
        }
        if (a_member.flags.Get(hkClassMember_c01520::DEPRECATED_SIZE_16)) {
            a_member.subtype = hkClassMember_c01520::TYPE_UINT16;
            a_member.flags.Clear(hkClassMember_c01520::DEPRECATED_SIZE_16);
        }
        if (a_member.flags.Get(hkClassMember_c01520::DEPRECATED_SIZE_32)) {
            a_member.subtype = hkClassMember_c01520::TYPE_UINT32;
            a_member.flags.Clear(hkClassMember_c01520::DEPRECATED_SIZE_32);
        }
    }
}
