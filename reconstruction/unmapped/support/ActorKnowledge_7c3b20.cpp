// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c3b20 ActorKnowledge::ActorKnowledge
// CI hash: 0x7c3b20 ??0ActorKnowledge@@QEAA@PEAVActor@@0@Z
// Adapted bodies: ActorKnowledge::ActorKnowledge from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_d_f4_mbstarray.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_d_f4_mbstarray.cpp:192
#include "ActorKnowledge_7c3b20.h"

// Starts what one actor knows about another, with nothing noticed so far.
ActorKnowledge::ActorKnowledge(Actor* a_actor, Actor* a_target) :
    unk18(4),
    time1C(-FLT_MAX),
    unk40(0),
    time44(-FLT_MAX)
{
    actor.handle = MakeHandle(a_actor);
    target.handle = MakeHandle(a_target);
}
