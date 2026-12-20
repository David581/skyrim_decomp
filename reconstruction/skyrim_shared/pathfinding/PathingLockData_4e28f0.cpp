// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4e28f0 PathingLockData::SaveGame
// Adapted bodies: none
#include "PathingLockData_4e28f0.h"

// Writes whether the locked actor still resolves; when it does, also writes its form ID and the flag at 0x40.
void PathingLockData::SaveGame(BSPathingStreamWrite* a_stream)
{
    const ActorRefPtr actorRef(actor);
    const bool        found = static_cast<bool>(actorRef);
    a_stream->WriteBool(found);
    if (actorRef) {
        const std::uint32_t formID = actorRef->GetFormID();
        a_stream->WriteUInt32(formID);
        a_stream->WriteBool(unk40);
    }
}
