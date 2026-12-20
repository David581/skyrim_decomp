// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CommandEffect, ActiveEffect, TESForm, Actor, BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CommandEffect::ReadFromStream: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicTarget, TESObjectREFR, BGSSaveFormBuffer, BGSLoadFormBuffer, NiPoint3, BSFixedString, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorHandle, CreateRefHandle, kNullHandle, refCountAndFlags, commandedActor, unknown08, pad94: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MagicTarget;
class TESObjectREFR;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class NiPoint3;
class BSFixedString;
class NiNode;

class TESForm
{
public:
    virtual ~TESForm();

    static TESForm* LookupByID(std::uint32_t a_formID);  // external: 0x1e5860
};

class Actor : public TESForm
{
public:
    virtual ~Actor() override;

    std::uint8_t unknown08[0x20];    // 08
    std::uint32_t refCountAndFlags;  // 28
};
static_assert(offsetof(Actor, refCountAndFlags) == 0x28, "Actor::refCountAndFlags offset");

struct ActorHandle
{
    std::uint32_t nativeHandle;  // 00
};
static_assert(sizeof(ActorHandle) == 0x04, "ActorHandle size");

extern const std::uint32_t kNullHandle;  // external: 0x219e55c

ActorHandle* CreateRefHandle(ActorHandle* a_outHandle, Actor* a_actor);  // external: 0x17e4b0

class BGSLoadGameBuffer
{
public:
    bool ReadFormID(std::uint32_t& a_outFormID);  // external: 0x637ab0

    template <class T>
    bool LoadFormID(T*& a_outForm)
    {
        std::uint32_t formID = 0U;
        const bool ok = ReadFormID(formID);
        a_outForm = dynamic_cast<T*>(TESForm::LookupByID(formID));
        return ok;
    }
};

class ActiveEffect
{
public:
    virtual void AdjustForPerks(Actor* a_caster, MagicTarget* a_target);  // 00
    virtual void OnAdd(MagicTarget* a_target);                            // 01
    virtual void OnRemove();                                              // 02
    virtual TESObjectREFR* GetVisualsTarget();                            // 03
    virtual void Update(float a_delta);                                   // 04
    virtual void EvaluateConditions(float a_delta, bool a_forceUpdate);   // 05
    virtual bool IsCausingHealthDamage();                                 // 06
    virtual void SetLocation(const NiPoint3& a_location);                 // 07
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                      // 08
    virtual void LoadGame(BGSLoadGameBuffer* a_buf);                      // 09 external: 0x5bbc00
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);                // 0A
    virtual void Revert(BGSLoadFormBuffer* a_buf);                        // 0B
    virtual std::int32_t Compare(ActiveEffect* a_otherEffect);            // 0C
    virtual void HandleEvent(const BSFixedString& a_eventName);           // 0D
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);  // 0E
    virtual void HandleQueuedStart();                                     // 0F
    virtual bool ShouldDispelOnDeath() const;                             // 10
    virtual bool GetAllowMultipleCastingSourceStacking();                 // 11
    virtual void ClearTargetImpl();                                       // 12
    virtual ~ActiveEffect();                                              // 13
    virtual void Start();                                                 // 14
    virtual void Finish();                                                // 15
    virtual bool CanFinish();                                             // 16
    virtual bool CheckCustomSkillUseConditions() const;                   // 17
    virtual float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const;  // 18

    std::uint8_t unknown08[0x88];  // 08
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class CommandEffect : public ActiveEffect
{
public:
    virtual void OnAdd(MagicTarget* a_target) override;             // 01
    virtual TESObjectREFR* GetVisualsTarget() override;             // 03
    virtual void Update(float a_delta) override;                    // 04
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) override;       // 08
    virtual void LoadGame(BGSLoadGameBuffer* a_buf) override;       // 09
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 0A
    virtual void ClearTargetImpl() override;                        // 12
    virtual ~CommandEffect() override;                              // 13
    virtual void Start() override;                                  // 14
    virtual void Finish() override;                                 // 15

    void ReadFromStream(BGSLoadGameBuffer* a_buf);  // compared: 0x5c4b10

    std::uint32_t commandedActor;  // 90
    std::uint32_t pad94;           // 94
};
static_assert(offsetof(CommandEffect, commandedActor) == 0x90, "CommandEffect::commandedActor offset");
static_assert(sizeof(CommandEffect) == 0x98, "CommandEffect size");
