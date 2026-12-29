// Source exposure: mixed (the image's run-time type information; the pinned image listing; community headers, Fallout 4 sibling (f4_decomp) and CrashLogger PDB names, also through the included headers).
// Code origin: the way the message is made and handed over follows the merged unit unmapped/support/Owner11d4e50, the shared pointer bscore/BSTSmartPointer_73cb60.h and the constructor MovementMessageDoor_12172e0; the rest is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_f4.cpp:290 declares PathFollowerStateUpdateData (cited by MovementAgentPathFollowerStandard_11d1c80.h; not opened while drafting; CC0-1.0)
// Adapted bodies: allocation, conversion of the message pointer and dispatch, from unmapped/support/Owner11d4e50.h and unmapped/support/Owner11d4e50.cpp; SharedPointer_12176b0, from bscore/BSTSmartPointer_73cb60.h; MovementMessageDoor::MovementMessageDoor, from skyrim/ai/movement/MovementMessageDoor_12172e0.cpp.
// 0x12176b0 MovementMessageActivateDoor::Prepare
// CI hash: 0x12176b0 ?Prepare@MovementMessageActivateDoor@@UEAA_NAEBUPathFollowerStateUpdateData@@AEAUPathFollowerActionPrepareData@@@Z
// receiver, message: GUESS(low)
#include "MovementMessageActivateDoor_12176b0.h"

// While the door gives a delay, tells the message interface that the actor comes near it and asks for the speed of the
// request; otherwise asks for speed zero. Always returns true.
bool MovementMessageActivateDoor::Prepare(const PathFollowerStateUpdateData& a_update, PathFollowerActionPrepareData& a_data)
{
    // NOTE: original keeps the two tests apart, each with a step of its own that sets speed zero.
    if (door.ptr) {
        if (door.ptr->GetDelay() > 0.0f) {
            IMovementMessageInterface* const receiver =
                a_update.registerInterface ? a_update.registerInterface->GetInterface_2(Obj17b6a20::g_unk3350a40) : nullptr;
            if (receiver) {
                const SharedPointer_12176b0<MovementMessageApproachingDoor> message(new MovementMessageApproachingDoor(door));
                receiver->PostMessageA(message);
            }
            a_data.normalizedSpeed = a_update.actorState->Function11d6ac0(a_update.request->GetMovementParameters()->GetNormalizedSpeed());
        } else {
            a_data.normalizedSpeed = 0.0f;
        }
    } else {
        a_data.normalizedSpeed = 0.0f;
    }
    return true;
}
