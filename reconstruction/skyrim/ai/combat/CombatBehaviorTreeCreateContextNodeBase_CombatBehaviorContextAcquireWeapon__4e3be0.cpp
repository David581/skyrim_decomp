// Source exposure: mixed (CrashLogger PDB names where labelled; body from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x4e3be0 CombatBehaviorTreeCreateContextNodeBase_CombatBehaviorContextAcquireWeapon_::Func7
#include "CombatBehaviorTreeCreateContextNodeBase_CombatBehaviorContextAcquireWeapon__4e3be0.h"

#include <cstring>
#include <intrin.h>

bool CombatBehaviorTreeCreateContextNodeBase_CombatBehaviorContextAcquireWeapon_::Func7(uint16_t* outValue)
{
    memcpy_s(outValue, sizeof(uint16_t), cursor, sizeof(uint16_t));
    cursor += sizeof(uint16_t);
    if (state->byteSwap != 0)
    {
        // Reverse byte order for big-endian stream data.
        *outValue = _byteswap_ushort(*outValue);
    }
    return true;
}
