// Source exposure: mixed (CrashLogger PDB name; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x441710 ActionPoints::GetAttackAction
// Adapted bodies: none
#include "ActionPoints_441710.h"

std::uint32_t ActionPoints::GetAttackAction(std::int32_t a_type)
{
    if (a_type >= 0 && a_type <= 9) {
        if (a_type != 0) {
            if (a_type > 4) {
                if (a_type > 6) {
                    if (a_type == 7 || a_type == 9) {
                        return 4;
                    }
                    return 1;
                }
                return 2;
            }
            return 1;
        }
        return 0;
    }
    return 12;
}
