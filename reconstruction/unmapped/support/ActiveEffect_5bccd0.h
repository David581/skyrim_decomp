// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffect, ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, ActiveEffect::EvaluateConditions, ActiveEffect::IsCausingHealthDamage, ActiveEffect::SetLocation, ActiveEffect::SaveGame, ActiveEffect::LoadGame, ActiveEffect::FinishLoadGame, ActiveEffect::Revert, ActiveEffect::Compare, ActiveEffect::HandleEvent, ActiveEffect::SwitchAttachedRoot, ActiveEffect::HandleQueuedStart, ActiveEffect::ShouldDispelOnDeath, ActiveEffect::GetAllowMultipleCastingSourceStacking, ActiveEffect::ClearTargetImpl, ActiveEffect::~ActiveEffect, ActiveEffect::Start, ActiveEffect::Finish, ActiveEffect::CanFinish, ActiveEffect::CheckCustomSkillUseConditions, ActiveEffect::GetCustomSkillUseMagnitudeMultiplier, ActiveEffect::hitEffectController, ActiveEffect::persistentSound, ActiveEffect::caster, ActiveEffect::sourceNode, ActiveEffect::spell, ActiveEffect::target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, MagicTarget, TESObjectREFR, NiPoint3, BGSSaveFormBuffer, BGSLoadFormBuffer, BSFixedString, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::StopHitEffects: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject_5bccd0, NiPointer_5bccd0, ActiveEffectReferenceEffectController_5bccd0, BSSoundHandle_5bccd0, MagicItem_5bccd0, SaveLoadView_5bccd0, Function63f650, g_saveLoadGame3223e18, g_createdObjectManager219e588, kCreatedKind5bccd0, DeleteThis, DecRef, IsPlaying, Stop, Release, IsTemporaryFormID, HasFlag, refCount08, unk0C, ptr00, unk08, unk10, unk18, soundID, unk04, unk05, unk06, state, unk00, formType, unk48, unk58, unk000, flags340, count, a_bit, a_owner, a_item: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Actor;
class MagicTarget;
class TESObjectREFR;
class NiPoint3;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class BSFixedString;

// Minimal reference-counted base supporting intrusive decrement and virtual deletion.
class NiRefObject_5bccd0
{
public:
    virtual ~NiRefObject_5bccd0();  // 00
    virtual void DeleteThis();      // 01

    // Decrements the intrusive reference count and requests deletion at zero.
    std::uint32_t DecRef()
    {
        // Reference counts are updated atomically across engine threads.
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&refCount08));
        if (count == 0) {
            DeleteThis();
        }
        return count;
    }

    long          refCount08;  // 08
    std::uint32_t unk0C;       // 0C
};
static_assert(offsetof(NiRefObject_5bccd0, refCount08) == 0x08, "NiRefObject_5bccd0::refCount08 offset");

// Scene node held by an active effect's intrusive smart pointer.
class NiNode : public NiRefObject_5bccd0
{
};

// Intrusive smart pointer that drops its reference on destruction.
template <class T>
struct NiPointer_5bccd0
{
    // Releases the held object on scope exit.
    ~NiPointer_5bccd0()
    {
        if (ptr00) {
            ptr00->DecRef();
        }
    }

    T* ptr00;  // 00
};

// Embedded reference effect controller whose destructor cleans up attached visuals.
class ActiveEffectReferenceEffectController_5bccd0
{
public:
    virtual ~ActiveEffectReferenceEffectController_5bccd0();  // callee: 0x5dc640

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(ActiveEffectReferenceEffectController_5bccd0) == 0x20, "ActiveEffectReferenceEffectController_5bccd0 size");

// Persistent audio handle owned by an active effect.
struct BSSoundHandle_5bccd0
{
    bool IsPlaying();  // callee: 0xcc9730
    void Stop();       // callee: 0xcc96a0
    void Release();    // callee: 0xcc9dd0

    std::uint32_t soundID;  // 00
    std::uint8_t  unk04;    // 04
    std::uint8_t  unk05;    // 05
    std::uint16_t unk06;    // 06
    std::uint32_t state;    // 08
};
static_assert(sizeof(BSSoundHandle_5bccd0) == 0x0C, "BSSoundHandle_5bccd0 size");

// Minimal magic item view exposing the form type byte and temporary-ID check.
class MagicItem_5bccd0
{
public:
    bool IsTemporaryFormID() const;  // callee: 0x1e6010

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(MagicItem_5bccd0, formType) == 0x1A, "MagicItem_5bccd0::formType offset");

// Partial view of the save-load manager exposing its flag word.
class SaveLoadView_5bccd0
{
public:
    // Tests whether the specified bit is set in the save-load flag word.
    bool HasFlag(std::uint32_t a_bit) const { return (flags340 >> a_bit) & 1; }

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t flags340;       // 340
};
static_assert(offsetof(SaveLoadView_5bccd0, flags340) == 0x340, "SaveLoadView_5bccd0::flags340 offset");

extern SaveLoadView_5bccd0* g_saveLoadGame3223e18;        // data: 0x3223e18
extern void*                g_createdObjectManager219e588;  // data: 0x219e588

// Releases a temporary created alchemy item back to the created-object manager.
void Function63f650(void* a_owner, MagicItem_5bccd0* a_item);  // callee: 0x63f650

// Active magic effect instance running on a target.
class ActiveEffect
{
public:
    static constexpr std::uint8_t kCreatedKind5bccd0 = 0x2E;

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
    virtual ~ActiveEffect();  // 13; compared: 0x5bccd0
    virtual void Start();  // 14
    virtual void Finish();  // 15
    virtual bool CanFinish();  // 16
    virtual bool CheckCustomSkillUseConditions() const;  // 17
    virtual float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const;  // 18

    void StopHitEffects();  // callee: 0x5bac30

    ActiveEffectReferenceEffectController_5bccd0 hitEffectController;  // 08
    BSSoundHandle_5bccd0                         persistentSound;      // 28
    std::uint32_t                                caster;               // 34
    NiPointer_5bccd0<NiNode>                     sourceNode;           // 38
    MagicItem_5bccd0*                            spell;                // 40
    std::uint64_t                                unk48;                // 48
    MagicTarget*                                 target;               // 50
    std::uint64_t                                unk58[7];             // 58
};
static_assert(offsetof(ActiveEffect, hitEffectController) == 0x08, "ActiveEffect::hitEffectController offset");
static_assert(offsetof(ActiveEffect, persistentSound) == 0x28, "ActiveEffect::persistentSound offset");
static_assert(offsetof(ActiveEffect, sourceNode) == 0x38, "ActiveEffect::sourceNode offset");
static_assert(offsetof(ActiveEffect, spell) == 0x40, "ActiveEffect::spell offset");
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");
