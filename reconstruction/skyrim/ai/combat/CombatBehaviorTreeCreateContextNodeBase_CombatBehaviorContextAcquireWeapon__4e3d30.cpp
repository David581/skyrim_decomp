// Source exposure: mixed (CrashLogger PDB names where labelled; body from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x4e3d30 CombatBehaviorTreeCreateContextNodeBase_CombatBehaviorContextAcquireWeapon_::Func4
#include "CombatBehaviorTreeCreateContextNodeBase_CombatBehaviorContextAcquireWeapon__4e3d30.h"

#include <cstring>
#include <intrin.h>

bool CombatBehaviorTreeCreateContextNodeBase_CombatBehaviorContextAcquireWeapon_::Func4(uint32_t* outValue)
{
    memcpy_s(outValue, sizeof(uint32_t), cursor, sizeof(uint32_t));
    cursor += sizeof(uint32_t);
    if (state->byteSwap != 0)
    {
        // Reverse byte order for big-endian stream data.
        *outValue = _byteswap_ulong(*outValue);
    }
    return true;
}
