// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4848a0 BGSProcedureShoutExecState::ctor
// Adapted bodies: none
#include "BGSProcedureShoutExecState_4848a0.h"

// Starts in state 3 with no shout and no caster, and listens for spell casts.
BGSProcedureShoutExecState::BGSProcedureShoutExecState()
    : unk10(3)
    , state(0)
    , unk18(0)
    , unk20(0)
    , shout(nullptr)
    , unk30(0)
    , unk34(g_emptyHandle)
    , unk38(0)
    , casterHandle(g_emptyHandle)
{
    ScriptEventSourceHolder::GetSingleton()->spellCastEvent.AddEventSink(this);
}
