// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x3befc0 Actor_3befc0::sub_14035F590
// Adapted bodies: none
#include "Actor_3befc0.h"

// Removes the actor's base NPC entry from the global scatter table under a write lock unless form flag bit 14 is set.
void Actor_3befc0::sub_14035F590()
{
    if (static_cast<std::uint8_t>(formFlags >> 14) % 2 == 1) {
        return;
    }
    WriteLockGuard_3befc0 guard(g_lock_3befc0);
    g_table_3befc0.Erase(GetBaseNPC());
}
