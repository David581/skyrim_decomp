// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9fbb50 papyrus::ActiveMagicEffect::GetCasterActor
// Adapted bodies: none
#include "ActiveMagicEffect_9fbb50.h"

// The actor that cast the effect, or null when it is gone.
Actor* papyrus::ActiveMagicEffect::GetCasterActor(VM* a_vm, std::uint32_t a_stackId, ActiveEffect* a_self)
{
    const ActorHandle       caster(a_self->caster);
    const NiPointer<Actor>& actor = ActorRefLock(caster).hold;
    return actor.get();
}
