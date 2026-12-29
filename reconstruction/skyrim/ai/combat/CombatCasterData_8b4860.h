// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing; the class declarations and GetCurrentCombatController follow the merged skyrim/ai/combat/CombatBehaviorContextShout_8d0de0.h (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Adapted bodies: GetCurrentCombatController, from skyrim/ai/combat/CombatBehaviorContextShout_8d0de0.h, on main, MIT
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there; CombatController, CombatActorRef, CombatActorLock, Actor, NiPointer: from the merged header CombatActorRef.h, labelled there
// CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header
// MagicCaster, MagicCaster::CastSpellImmediate, MagicCaster::FindTouchTarget, MagicCaster::RequestCastImpl, MagicCaster::StartChargeImpl, MagicCaster::StartReadyImpl, MagicCaster::StartCastImpl, MagicCaster::FinishCastImpl, MagicCaster::InterruptCastImpl, MagicCaster::SpellCast, MagicCaster::CheckCast, MagicCaster::GetCasterStatsObject, MagicCaster::GetCasterAsActor, MagicCaster::GetCasterObjectReference, MagicCaster::GetMagicNode, MagicCaster::ClearMagicNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the headers of the merged MagicCaster.h have an Actor of their own
// MagicCaster::SetCurrentSpellImpl, MagicCaster::SelectSpellImpl, MagicCaster::DeselectSpellImpl, MagicCaster::SetSkipCheckCast, MagicCaster::SetCastingTimerForCharge, MagicCaster::GetCastingSource, MagicCaster::currentSpell, MagicSystem::CastingSource, MagicSystem::CastingSource::kRightHand, MagicSystem::CannotCastReason, MagicItem, NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_spell, a_noHitEffectArt, a_target, a_effectiveness, a_hostileEffectivenessOnly, a_magnitudeOverride, a_blameActor, a_depleteEnergy, a_doCast, a_arg2, a_dualCast, a_effectStrength, a_reason, a_useBaseValueForCost, a_outCaster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatMagicCaster, CombatMagicCaster::GetCategory, CombatMagicCaster::CheckStartCast, CombatMagicCaster::DeleteThis, CombatMagicCaster::GetObjectType, CombatMagicCaster::SaveGame, CombatMagicCaster::LoadGame, BGSSaveGameBuffer, BGSLoadGameBuffer, a_combatController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because CombatBehaviorContextShout_8d0de0.h, which it follows, has a CombatCasterData too
// CombatObject: EXE_RTTI; declared only
// Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the actor again, with two functions that CombatActorRef.h leaves out
// Character::GetIsDualCasting: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatCasterData, CombatCasterData::magicCaster, CombatCasterData::unk08, CombatCasterData::caster, CombatCasterData::unk18, CombatCasterData::Function8b4860: STANDIN GUESS(low); the class and the names of the merged CombatBehaviorSavedData.h, which has an aim controller at unk18, not read here; declared again because that header and CombatActorRef.h each have a CombatController
// GetCurrentCombatController: CRASHLOGGER_PDB(59818@2026.10.24); the name of the copy at 0x86ec00
// Character::Function6cbc60, MagicCaster::unk08, a_source, thread, a_buffer, attacker, attackerActor, source, started: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../generated/crashlogger_pdb/types/CombatBehaviorController.h"
#include "CombatActorRef.h"
#include "CombatBehaviorThread.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class CombatObject;
class MagicItem;
class NiNode;

namespace MagicSystem
{
    enum class CannotCastReason;

    enum class CastingSource : std::uint32_t
    {
        kRightHand = 1
    };
}

// Returns the combat controller that the running behavior thread belongs to. The image has this accessor inline here and
// also on its own at 0x86ec00, where the merged CombatBehaviorController_86ec00.h declares it on CombatBehaviorController;
// the generated declaration of that class, which this header includes, cannot gain a member function.
inline CombatController* GetCurrentCombatController()
{
    const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    return thread->controller->combatController;
}

// Casts the spells of a hand, a shout or an object. The later slots are left out.
class MagicCaster
{
public:
    virtual ~MagicCaster();                                                       // 00
    virtual void CastSpellImmediate(MagicItem* a_spell, bool a_noHitEffectArt, TESObjectREFR* a_target, float a_effectiveness, bool a_hostileEffectivenessOnly, float a_magnitudeOverride, Actor* a_blameActor);  // 01
    virtual void FindTouchTarget();                                               // 02
    virtual void RequestCastImpl();                                               // 03
    virtual bool StartChargeImpl();                                               // 04
    virtual void StartReadyImpl();                                                // 05
    virtual void StartCastImpl();                                                 // 06
    virtual void FinishCastImpl();                                                // 07
    virtual void InterruptCastImpl(bool a_depleteEnergy);                         // 08
    virtual void SpellCast(bool a_doCast, std::uint32_t a_arg2, MagicItem* a_spell);  // 09
    virtual bool CheckCast(MagicItem* a_spell, bool a_dualCast, float* a_effectStrength, MagicSystem::CannotCastReason* a_reason, bool a_useBaseValueForCost);  // 0A
    virtual TESObjectREFR* GetCasterStatsObject() const;                          // 0B
    virtual Actor* GetCasterAsActor() const;                                      // 0C
    virtual TESObjectREFR* GetCasterObjectReference(Actor** a_outCaster) const;   // 0D
    virtual NiNode* GetMagicNode();                                               // 0E
    virtual void ClearMagicNode();                                                // 0F
    virtual void SetCurrentSpellImpl(MagicItem* a_spell);                         // 10
    virtual void SelectSpellImpl();                                               // 11
    virtual void DeselectSpellImpl();                                             // 12
    virtual void SetSkipCheckCast();                                              // 13
    virtual void SetCastingTimerForCharge();                                      // 14
    virtual MagicSystem::CastingSource GetCastingSource() const;                  // 15

    std::uint64_t unk08[4];      // 08
    MagicItem*    currentSpell;  // 28
};
static_assert(offsetof(MagicCaster, currentSpell) == 0x28, "MagicCaster::currentSpell offset");

class Character : public Actor
{
public:
    // guess: whether the actor can cast from that source now
    bool Function6cbc60(MagicSystem::CastingSource a_source);  // callee at 0x6cbc60
    bool GetIsDualCasting() const;                             // callee at 0x6d6b30
};

// What a combat magic item uses to decide on and follow a cast. The later slots are left out.
class CombatMagicCaster
{
public:
    virtual ~CombatMagicCaster();                                                // 00
    virtual void          DeleteThis();                                          // 01
    virtual std::uint32_t GetObjectType();                                       // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);                 // 03
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);                 // 04
    virtual std::uint32_t GetCategory();                                         // 05
    virtual bool          CheckStartCast(CombatController* a_combatController);  // 06
};

// guess: what the behaviors that cast something share.
class CombatCasterData
{
public:
    bool Function8b4860();  // compared: 0x8b4860

    MagicCaster*                 magicCaster;  // 00
    TESForm*                     unk08;        // 08
    NiPointer<CombatMagicCaster> caster;       // 10
    NiPointer<CombatObject>      unk18;        // 18
};
static_assert(offsetof(CombatCasterData, caster) == 0x10, "CombatCasterData::caster offset");
static_assert(sizeof(CombatCasterData) == 0x20, "CombatCasterData size");
