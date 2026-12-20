// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x4e3e80 CombatBehaviorTreeCreateContextNodeBase_CombatBehaviorContextAcquireWeapon_::Func1
#include "CombatBehaviorTreeCreateContextNodeBase_CombatBehaviorContextAcquireWeapon__4e3e80.h"

#include <cstring>
#include <intrin.h>

bool CombatBehaviorTreeCreateContextNodeBase_CombatBehaviorContextAcquireWeapon_::Func1(std::uint32_t* out)
{
    memcpy_s(out, sizeof(*out), cursor, sizeof(*out));
    cursor += sizeof(*out);
    if (owner->swapEndian) {
        // Byte-swap 32-bit value when stream uses opposite endianness.
        *out = _byteswap_ulong(*out);
    }
    return true;
}
