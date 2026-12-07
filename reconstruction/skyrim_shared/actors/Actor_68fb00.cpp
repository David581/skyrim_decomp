// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x68fb00 Actor::SetUpTalkingActivatorActor
// Adapted bodies: none
#include "Actor_68fb00.h"

// Flags the speaker as changed, then makes it the current process target of this actor.
TESObjectREFR* Actor::SetUpTalkingActivatorActor(TESObjectREFR* a_speaker)
{
    a_speaker->AddChange(0x80000000);
    ObjectRefHandle handle = a_speaker->GetHandle();
    currentProcess->SetTarget(this, handle);
    return a_speaker;
}
