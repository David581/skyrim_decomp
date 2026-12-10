// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG, additional names from CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x5dd2c0 ScriptEffect::ScriptEffect
// 0x5dd360 ScriptEffect::ClearTargetImpl
// 0x5dd3b0 ScriptEffect::Allocate
// 0x5dd4b0 ScriptEffect::Start
// 0x5dd510 ScriptEffect::Finish
// 0x5dd590 ScriptEffect::Update
// 0x5dd5f0 ScriptEffect::SaveGame
// 0x5dd660 ScriptEffect::LoadGame
#include "ScriptEffect.h"

// Constructs the base active effect, resolves the associated script, and initializes locals to null.
ScriptEffect::ScriptEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect)
    : ActiveEffect(a_caster, a_spell, a_effect)
{
    Script* const resolvedScript = a_effect->GetScript();
    ScriptLocals* const initialLocals = nullptr;
    script = resolvedScript;
    effectLocals = initialLocals;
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

// Saves base active-effect state, writes a presence flag for locals, and serializes the locals when present.
void ScriptEffect::SaveGame(BGSSaveFormBuffer* a_buf)
{
    ActiveEffect::SaveGame(a_buf);

    constexpr std::uint32_t kFlagSize = 1;
    constexpr std::uint32_t kFlagCount = 1;
    constexpr std::uint32_t kNoExtraArg = 0;
    bool localsPresent = (effectLocals != nullptr);
    a_buf->SaveDataEndian(&localsPresent, kFlagSize, kFlagCount, kNoExtraArg);
    if (!localsPresent) {
        return;
    }

    effectLocals->SaveToBuffer(a_buf);
}

// Loads base active-effect state and, when a locals flag is present, reads or discards the locals record.
void ScriptEffect::LoadGame(BGSLoadFormBuffer* a_buf)
{
    ActiveEffect::LoadGame(a_buf);

    constexpr std::uint32_t kFlagSize = 1;
    constexpr std::uint32_t kFlagCount = 1;
    bool localsPresent = false;
    a_buf->LoadDataEndian(&localsPresent, kFlagSize, kFlagCount);
    if (!localsPresent) {
        return;
    }

    if (effectLocals == nullptr) {
        effectLocals = script->CreateEffectLocals();
    }
    if (effectLocals != nullptr) {
        effectLocals->LoadFromBuffer(a_buf);
    } else {
        ScriptLocals discardedLocals;
        discardedLocals.LoadFromBuffer(a_buf);
    }
}
