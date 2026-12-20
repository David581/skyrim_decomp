// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x821260 CombatGroup::Function821260
// Adapted bodies: none
#include "CombatGroup_821260.h"

// Calls Function6a2350 with mode 3 and the group's detection listener on each member that still
// resolves and whose Function6af250 gives 0.
void CombatGroup::Function821260(void* a_arg)
{
    for (std::uint32_t i = 0; i < members.size; ++i) {
        CombatMember* const data = members.data;
        const ActorHandle    handle = data[i].memberHandle;
        const ActorPtr2676c0 actor(handle);
        if (actor && actor->Function6af250() == 0) {
            actor->Function6a2350(a_arg, detectionListener, 3);
        }
    }
}
