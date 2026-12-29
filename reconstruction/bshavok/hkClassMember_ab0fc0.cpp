// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xab0fc0 hkClassMember_ab0fc0::getArrayMemberSize
// CI hash: 0xab0fc0 ?getArrayMemberSize@hkClassMember_ab0fc0@@QEBAHXZ
// Adapted bodies: none
#include "hkClassMember_ab0fc0.h"

// Returns the size of one element of an array member, or -1 for the two types without a fixed size.
std::int32_t hkClassMember_ab0fc0::getArrayMemberSize() const
{
    if (GetSubType() == kEnum || GetSubType() == kFlags) {
        return -1;
    }
    if (GetSubType() != kStruct) {
        return g_memberTypeSizes[GetSubType()].size;
    }
    return GetStructClass()->GetObjectSize();
}
