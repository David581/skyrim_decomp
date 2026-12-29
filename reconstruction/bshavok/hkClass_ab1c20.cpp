// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original; resembles merged 0xab1ba0 (bshavok/hkClass_ab1940.cpp), which returns the member instead of its index.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xab1c20 hkClass_ab1c20::GetDeclaredMemberIndexByName
// CI hash: 0xab1c20 ?GetDeclaredMemberIndexByName@hkClass_ab1c20@@QEBAHPEBD@Z
// Adapted bodies: none
#include "hkClass_ab1c20.h"

// Returns the index of the declared member with the given name, or -1 when there is none.
std::int32_t hkClass_ab1c20::GetDeclaredMemberIndexByName(const char* a_name) const
{
    for (std::int32_t i = 0; i < GetDeclaredMemberCount(); ++i) {
        if (hkString::strCmp(getDeclaredMember(i).m_name_0, a_name) == 0) {
            return i;
        }
    }
    return -1;
}
