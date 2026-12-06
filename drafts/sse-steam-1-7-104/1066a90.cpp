// Near miss: 96.48% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1066a90 BSFadeNode::Function1066a90
// Adapted bodies: none
#include "include/1066a90/BSFadeNode_1066a90.h"

// Guess: collects the node's objects, then clears the collision of the object
// each one names, the root first.
void BSFadeNode::Function1066a90()
{
    CollisionClearList list;
    Function1068b20(list);
    const auto clearNamed = [](NiAVObject* item) {
        if (item && item->name) {
            NamedEntry1047d80* entry = Function1047d80(item->name, 2).entry;
            if (entry && entry->target) {
                entry->target->ClearCollision();
            }
        }
    };
    clearNamed(list.root.get());
    for (std::uint32_t i = 0; i < list.objects.size(); ++i) {
        clearNamed(list.objects[i]);
    }
}
