// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x153790 MagicSystem::CheckBoundItemEffects
// Adapted bodies: none.
#include "MagicSystem_153790.h"

bool MagicSystem::CheckBoundItemEffects(const BoundEffectHolder* a_first, const BoundEffectHolder* a_second)
{
    if (!a_first || !a_second)
    {
        return false;
    }
    if (!TestBit(a_first->effect->flags, 18))
    {
        return false;
    }
    if (!TestBit(a_second->effect->flags, 18))
    {
        return false;
    }
    return true;
}
