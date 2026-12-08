// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing and CrashLogger PDB names only
// SPDX-License-Identifier: CC0-1.0
// 0x6d6d40 Actor::Function6d6d40
// CI hash: 0x6d6d40 ?Function6d6d40@Actor@@QEAAXHPEAVItem6d6d40@@@Z
// Adapted bodies: none
#include "Actor_6d6d40.h"

void Actor::Function6d6d40(std::int32_t a_slot, Item6d6d40* a_item)
{
    std::int64_t slot  = a_slot;
    Item6d6d40*  spell = a_item ? a_item : selectedSpells[slot];
    Item6d6d40* found = Function1d7310(spell);
    if (found) {
        Info6d6d40* info = found->Function020();
        if (info && (info->flags38 & 1)) {
            Function6d9fa0(0, a_item);
            slot = 1;
        }
    }
    Function6d9fa0(static_cast<std::int32_t>(slot), a_item);
}
