// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG, additional names from CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Base form: local stand-ins (no ancestor has a shared header).
// ScriptEffect, ScriptEffect::Update, ScriptEffect::SaveGame, ScriptEffect::LoadGame, ScriptEffect::ClearTargetImpl, ScriptEffect::~ScriptEffect, ScriptEffect::Start, ScriptEffect::Finish, ScriptEffect::script, ScriptEffect::effectLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, ActiveEffect::EvaluateConditions, ActiveEffect::IsCausingHealthDamage, ActiveEffect::SetLocation, ActiveEffect::SaveGame, ActiveEffect::LoadGame, ActiveEffect::FinishLoadGame, ActiveEffect::Revert, ActiveEffect::Compare, ActiveEffect::HandleEvent, ActiveEffect::SwitchAttachedRoot, ActiveEffect::HandleQueuedStart, ActiveEffect::ShouldDispelOnDeath, ActiveEffect::GetAllowMultipleCastingSourceStacking, ActiveEffect::ClearTargetImpl, ActiveEffect::~ActiveEffect, ActiveEffect::Start, ActiveEffect::Finish, ActiveEffect::CanFinish, ActiveEffect::CheckCustomSkillUseConditions, ActiveEffect::GetCustomSkillUseMagnitudeMultiplier, ActiveEffect::target: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget, MagicTarget::~MagicTarget, MagicTarget::AddTarget, MagicTarget::GetTargetStatsObject, BGSSaveGameBuffer, BGSSaveGameBuffer::SaveDataEndian, BGSSaveFormBuffer, BGSLoadGameBuffer, BGSLoadGameBuffer::LoadDataEndian, BGSLoadFormBuffer, Actor, MagicItem, Effect, Script, TESObjectREFR, NiPoint3, BSFixedString, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptEffect::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptLocals, ScriptLocals::ScriptLocals, MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptEffect::ScriptEffect, ActiveEffect::ActiveEffect: CRASHLOGGER_PDB(59818@2026.10.24); C++ constructor matching Constructor in the CrashLogger PDB
// Effect::GetScript, Script::CreateEffectLocals, Script::RunEffectStart, Script::RunEffectFinish, Script::RunEffectUpdate, ScriptLocals::~ScriptLocals, ScriptLocals::SaveToBuffer, ScriptLocals::LoadFromBuffer: GUESS(low)
// MemoryManager::instance, MemoryManager::initState, ScopedMemoryContext, ScopedMemoryContext::savedContext, g_tlsMemoryContext, unknown00, unknown08, unknown58: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class BSFixedString;
class MagicItem;
class NiNode;
class NiPoint3;
class Script;
class TESObjectREFR;

extern __declspec(thread) std::uint32_t g_tlsMemoryContext;

struct ScopedMemoryContext
{
    std::uint32_t savedContext;

    explicit ScopedMemoryContext(std::uint32_t a_context)
    {
        savedContext = g_tlsMemoryContext;
        g_tlsMemoryContext = a_context;
    }

    ~ScopedMemoryContext()
    {
        g_tlsMemoryContext = savedContext;
    }
};

class MemoryManager
{
public:
    static MemoryManager instance;
    static std::uint32_t initState;

    void EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);
};

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_count, std::uint32_t a_arg4);
};

class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
};

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_count);
};

class BGSLoadFormBuffer : public BGSLoadGameBuffer
{
};

class MagicTarget
{
public:
    virtual ~MagicTarget();
    virtual bool AddTarget(void* a_targetData);
    virtual TESObjectREFR* GetTargetStatsObject();
};

struct Effect
{
    Script* GetScript();
};

class ScriptLocals
{
public:
    ScriptLocals();
    ~ScriptLocals();

    void SaveToBuffer(BGSSaveFormBuffer* a_buf);
    void LoadFromBuffer(BGSLoadFormBuffer* a_buf);

    std::uint8_t unknown00[0x28];  // 00
};
static_assert(sizeof(ScriptLocals) == 0x28, "ScriptLocals size");

class Script
{
public:
    ScriptLocals* CreateEffectLocals();
    void RunEffectStart(TESObjectREFR* a_target, ScriptLocals* a_locals);
    void RunEffectFinish(TESObjectREFR* a_target, ScriptLocals* a_locals);
    void RunEffectUpdate(TESObjectREFR* a_target, ScriptLocals* a_locals, float a_delta);
};

class ActiveEffect
{
public:
    ActiveEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect);

    static void* operator new(std::size_t a_size)
    {
        if (MemoryManager::initState != 2u) {
            MemoryManager::instance.EnsureInit(&MemoryManager::initState);
        }
        return MemoryManager::instance.Allocate(a_size, 0, false);
    }

    virtual void AdjustForPerks(Actor* a_caster, MagicTarget* a_target);  // 00
    virtual void OnAdd(MagicTarget* a_target);  // 01
    virtual void OnRemove();  // 02
    virtual TESObjectREFR* GetVisualsTarget();  // 03
    virtual void Update(float a_delta);  // 04
    virtual void EvaluateConditions(float a_delta, bool a_forceUpdate);  // 05
    virtual bool IsCausingHealthDamage();  // 06
    virtual void SetLocation(const NiPoint3& a_location);  // 07
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // 08
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // 09
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);  // 0A
    virtual void Revert(BGSLoadFormBuffer* a_buf);  // 0B
    virtual std::int32_t Compare(ActiveEffect* a_otherEffect);  // 0C
    virtual void HandleEvent(const BSFixedString& a_eventName);  // 0D
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);  // 0E
    virtual void HandleQueuedStart();  // 0F
    virtual bool ShouldDispelOnDeath() const;  // 10
    virtual bool GetAllowMultipleCastingSourceStacking();  // 11
    virtual void ClearTargetImpl();  // 12
    virtual ~ActiveEffect();  // 13
    virtual void Start();  // 14
    virtual void Finish();  // 15
    virtual bool CanFinish();  // 16
    virtual bool CheckCustomSkillUseConditions() const;  // 17
    virtual float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const;  // 18

    std::uint8_t unknown08[0x48];  // 08
    MagicTarget* target;           // 50
    std::uint8_t unknown58[0x38];  // 58
};
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class ScriptEffect : public ActiveEffect
{
public:
    ScriptEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5dd2c0

    static ScriptEffect* Allocate(Actor* a_caster, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5dd3b0

    void Update(float a_delta) override;                // compared: 0x5dd590  // slot 04
    void SaveGame(BGSSaveFormBuffer* a_buf) override;   // compared: 0x5dd5f0  // slot 08
    void LoadGame(BGSLoadFormBuffer* a_buf) override;   // compared: 0x5dd660  // slot 09
    void ClearTargetImpl() override;                    // compared: 0x5dd360  // slot 12
    ~ScriptEffect() override;                           // slot 13
    void Start() override;                              // compared: 0x5dd4b0  // slot 14
    void Finish() override;                             // compared: 0x5dd510  // slot 15

    Script* script;              // 90
    ScriptLocals* effectLocals;  // 98
};
static_assert(offsetof(ScriptEffect, script) == 0x90, "ScriptEffect::script offset");
static_assert(offsetof(ScriptEffect, effectLocals) == 0x98, "ScriptEffect::effectLocals offset");
static_assert(sizeof(ScriptEffect) == 0xA0, "ScriptEffect size");
