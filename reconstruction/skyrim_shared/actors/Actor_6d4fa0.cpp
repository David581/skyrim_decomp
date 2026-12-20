// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling AutoMemContext via bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d4fa0 Actor_6d4fa0::SetPowerCooldown
// Adapted bodies: none
#include "Actor_6d4fa0.h"

// Prepends a new power cooldown node to the actor's cooldown list under memory context 0x5F if not already present.
void Actor_6d4fa0::SetPowerCooldown(SpellItem_6d4fa0* a_power, float a_cooldown)
{
    AutoMemContext context(0x5F);
    if (!a_power) {
        return;
    }
    bool found = false;
    for (PowerNode_6d4fa0* cur = head188; cur && !found; cur = cur->next) {
        found = (cur->power == a_power);
    }
    if (!found) {
        PowerNode_6d4fa0* node = new PowerNode_6d4fa0();
        node->power = a_power;
        node->cooldown = a_cooldown;
        node->next = head188;
        head188 = node;
    }
}
