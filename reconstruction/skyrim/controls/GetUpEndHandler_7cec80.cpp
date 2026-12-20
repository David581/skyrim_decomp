// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the listing and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7cec80 GetUpEndHandler::Handle
// Adapted bodies: none
// strings, getUpType: GUESS(low)
#include "GetUpEndHandler_7cec80.h"

// When the get-up animation ends, read the get-up type from the actor's animation graph and queue
// the follow-up work for the actor's 3D on the task queue.
bool GetUpEndHandler::Handle(Actor& a_actor, const BSFixedStringCI&)
{
    FixedStrings* strings = FixedStrings::GetSingleton();
    std::int32_t getUpType;
    a_actor.GetGraphVariableInt(strings->iGetUpType, getUpType);
    TaskQueueInterface::GetSingleton()->Function668480(a_actor.Get3D2());
    switch (getUpType) {
    case 0:
        a_actor.Function6d98f0();
        TaskQueueInterface::GetSingleton()->Function668500(a_actor.GetNiNode(), 8);
        TaskQueueInterface::GetSingleton()->Function6684c0(a_actor.GetNiNode(), 4, false);
        break;
    case 1:
    case 2:
        TaskQueueInterface::GetSingleton()->Function668310(&a_actor);
        break;
    }
    return true;
}
