// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG, additional names from CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; all bodies were written from the listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b src/fallout_shared/magic/effectitem.cpp:255 resembles ScriptEffect::ScriptEffect (found by preflight similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/fallout/magic/scripteffect.cpp:241 resembles ScriptEffect::SaveGame (found by preflight similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/fallout/magic/scripteffect.cpp:30 resembles ScriptEffect::LoadGame (found by preflight similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// 0x5dd2c0 ScriptEffect::ScriptEffect
// 0x5dd360 ScriptEffect::ClearTargetImpl
// 0x5dd3b0 ScriptEffect::Allocate
// 0x5dd4b0 ScriptEffect::Start
// 0x5dd510 ScriptEffect::Finish
// 0x5dd590 ScriptEffect::Update
// 0x5dd5f0 ScriptEffect::SaveGame
// 0x5dd660 ScriptEffect::LoadGame
#include "ScriptEffect.h"

// Constructs the base active effect, looks up the effect's script, and clears the locals pointer.
ScriptEffect::ScriptEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect)
    : ActiveEffect(a_caster, a_spell, a_effect)
{
    script = a_effect->GetScript();
    effectLocals = nullptr;
}

// Deletes any owned script locals and forwards target clearing to ActiveEffect.
void ScriptEffect::ClearTargetImpl()
{
    if (effectLocals) {
        delete effectLocals;
    }
    ActiveEffect::ClearTargetImpl();
}

// Allocates and constructs a ScriptEffect under the scoped TLS memory context.
ScriptEffect* ScriptEffect::Allocate(Actor* a_caster, MagicItem* a_spell, Effect* a_effect)
{
    ScopedMemoryContext context(0x5Fu);
    return new ScriptEffect(a_caster, a_spell, a_effect);
}

// Creates script locals and runs the script's effect-start handler against the target object.
void ScriptEffect::Start()
{
    if (script && target) {
        effectLocals = script->CreateEffectLocals();
        script->RunEffectStart(target->GetTargetStatsObject(), effectLocals);
    }
}

// Runs the script's effect-finish handler when script and target are present, then destroys and clears any script locals.
void ScriptEffect::Finish()
{
    if (script && target) {
        script->RunEffectFinish(target->GetTargetStatsObject(), effectLocals);
    }
    if (effectLocals) {
        delete effectLocals;
        effectLocals = nullptr;
    }
}

// Runs the script's effect-update handler against the target object with the given delta.
void ScriptEffect::Update(float a_delta)
{
    if (script && target) {
        script->RunEffectUpdate(target->GetTargetStatsObject(), effectLocals, a_delta);
    }
}

// Saves base active-effect state, a flag for whether locals exist, and the locals when present.
void ScriptEffect::SaveGame(BGSSaveFormBuffer* a_buf)
{
    ActiveEffect::SaveGame(a_buf);
    bool hasLocals = (effectLocals != nullptr);
    a_buf->SaveDataEndian(&hasLocals, 1, 1, 0);
    if (hasLocals) {
        effectLocals->SaveToBuffer(a_buf);
    }
}

// Loads base active-effect state and, if locals were saved, populates or discards the locals record.
void ScriptEffect::LoadGame(BGSLoadFormBuffer* a_buf)
{
    ActiveEffect::LoadGame(a_buf);
    bool hasLocals = false;
    a_buf->LoadDataEndian(&hasLocals, 1, 1);
    if (hasLocals) {
        if (!effectLocals) {
            effectLocals = script->CreateEffectLocals();
        }
        if (effectLocals) {
            effectLocals->LoadFromBuffer(a_buf);
        } else {
            ScriptLocals dummy;
            dummy.LoadFromBuffer(a_buf);
        }
    }
}
