// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; Fallout 4 symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4e29a0 PathingLockData::LoadGame
// CI hash: 0x4e29a0 ?LoadGame@PathingLockData@@UEAAXPEAVBSPathingStreamRead@@@Z
// Adapted bodies: none
#include "PathingLockData_4e29a0.h"

// Reads back what SaveGame wrote: whether there is an actor, then its form ID and the flag at 0x40.
// The actor's lock data is not saved, so it starts empty again.
void PathingLockData::LoadGame(BSPathingStreamRead* a_stream)
{
    actor.handle = g_nullRefHandle219e55c;
    unk40 = true;

    bool hasActor = false;
    a_stream->ReadBool(hasActor);
    if (hasActor) {
        std::uint32_t formID = 0;
        a_stream->ReadUInt32(formID);
        TESForm* const form = TESForm::LookupByID(formID);
        if (form) {
            Actor* const lockedActor = AsActor(form);
            if (lockedActor) {
                actor = lockedActor->CreateRefHandle();
                actorLock = ActorLockData();
            }
        }
        if (a_stream->GetVersion() >= kFirstVersionWithFlag40) {
            a_stream->ReadBool(unk40);
        }
    }
}
