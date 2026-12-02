// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6dc5d0 ActorEquipManager::EquipShout
// CI hash: 0x6dc5d0 ?EquipShout@ActorEquipManager@@QEAAXPEAVActor@@PEAVTESShout@@@Z
// Adapted bodies: none
#include "ActorEquipManager_6dc5d0.h"

// Equips a shout on an actor with default parameters when both pointers are non-null.
void ActorEquipManager::EquipShout(Actor* a_actor, TESShout* a_shout) {
    if (a_actor && a_shout) {
        ShoutEquipParams params;
        params.unk00 = 0;
        params.unk08 = false;
        EquipShoutImpl(a_actor, a_shout, &params);
    }
}
