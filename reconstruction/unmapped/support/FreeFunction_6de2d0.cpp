// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: adapted from its merged twin 0x6de200 (unmapped/support/Obj6de200); callees and types from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x6de2d0 Function6de2d0
// CI hash: 0x6de2d0 ?Function6de2d0@@YAXPEAXPEAVActor@@0PEBQEAVBGSEquipSlot@@@Z
// Adapted bodies: the order of the three slot tests, from the twin 0x6de200 (unmapped/support/Obj6de200.cpp)
#include "FreeFunction_6de2d0.h"

// Empties whichever of the actor's three selections the slot stands for, and plays the sound for the player.
void Function6de2d0(void*, Actor* a_actor, void*, BGSEquipSlot* const* a_slot)
{
    if (a_actor) {
        if (*a_slot) {
            if ((*a_slot)->Covers38f910(Function38fa30())) {
                a_actor->RevertSelectedSpell6d6d40(0, nullptr);
            } else if ((*a_slot)->Covers38f910(Function38fa40())) {
                a_actor->RevertSelectedSpell6d6d40(1, nullptr);
            } else if ((*a_slot)->Covers38f910(Function38fa60())) {
                a_actor->Function6d6e90(nullptr);
            }
            if (!g_state_tls_0x680 && a_actor == g_player31df300) {
                PlaySound9920a0(kText191e218);
            }
        }
    }
}
