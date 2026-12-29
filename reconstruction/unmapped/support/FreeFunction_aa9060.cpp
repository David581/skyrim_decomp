// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaa9060 CheckAllMembers_aa9060
// CI hash: 0xaa9060 ?CheckAllMembers_aa9060@@YA?AUByteBoolaa9060@@PEBVhkClass@@@Z
// Adapted bodies: none
#include "FreeFunction_aa9060.h"

// Tells whether the class and all its parents pass the check of their own members.
ByteBoolaa9060 CheckAllMembers_aa9060(const hkClass* a_class)
{
    const hkClass* current = a_class;
    do {
        if (!CheckOwnMembers_aa90c0(current)) {
            return false;
        }
        current = GetParent_ab16d0(current);
    } while (current);
    return true;
}
