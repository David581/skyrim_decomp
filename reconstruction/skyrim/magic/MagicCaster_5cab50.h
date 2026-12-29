// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources that the included handle header names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicCaster: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view; the merged skyrim/magic/MagicCaster_5cd990.h has no counted references, and a unit that includes it brings another handle class
// MagicItem, TESForm, TESObjectREFR, MagicTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// MagicCaster::~MagicCaster, MagicCaster::CastSpellImmediate, MagicCaster::FindTouchTarget, MagicCaster::RequestCastImpl, MagicCaster::StartChargeImpl, MagicCaster::StartReadyImpl, MagicCaster::StartCastImpl, MagicCaster::FinishCastImpl, MagicCaster::InterruptCastImpl, MagicCaster::SpellCast, MagicCaster::CheckCast, MagicCaster::GetCasterStatsObject, MagicCaster::GetCasterAsActor, MagicCaster::GetCasterObjectReference, MagicCaster::GetMagicNode, MagicCaster::ClearMagicNode, MagicCaster::SetCurrentSpellImpl, MagicCaster::SelectSpellImpl, MagicCaster::DeselectSpellImpl, MagicCaster::SetSkipCheckCast, MagicCaster::SetCastingTimerForCharge: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_spell, a_noHitEffectArt, a_target, a_effectiveness, a_hostileEffectivenessOnly, a_magnitudeOverride, a_blameActor, a_depleteEnergy, a_doCast, a_arg2, a_dualCast, a_effectStrength, a_reason, a_useBaseValueForCost, a_outCaster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// desiredTarget, currentSpell, state, MagicCaster::State, kNone, MagicItem::GetDelivery, MagicSystem, MagicSystem::CannotCastReason, MagicSystem::Delivery, kSelf, TESObjectREFR::GetMagicTarget, Actor, NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem::IsPermanent, MagicCaster::Fire, MagicCaster::InterruptCast, MagicTarget::sub_140552E80: CRASHLOGGER_PDB(59818@2026.10.24)
// g_invalidHandle219e55c: GUESS(low); as in the merged skyrim_shared/refs/RefHandleCreator_17e640.h
// MagicCaster::Function5cab50, MagicCaster::Function5caca0, GetTargetHandle, a_source, a_unk, a_refund, a_playSound, a_strength, a_result, a_noHitArt, a_last, magicTarget, handle: GUESS(low)
// MagicItem::Slot*, TESObjectREFR::Slot*, MagicCaster::unk08, MagicCaster::unk24, TESForm::unk08: GUESS(low)
// BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandle_194880.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandle_194880.h"

class Actor;
class MagicItem;
class NiNode;

namespace MagicSystem
{
    enum class CannotCastReason;
    enum class Delivery
    {
        kSelf = 0
    };
}

extern const std::uint32_t g_invalidHandle219e55c;

// Something that magic can act on.
class MagicTarget
{
public:
    bool sub_140552E80(MagicItem* a_spell);  // callee at 0x5d1470; true when an effect of the spell is on the target
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual MagicTarget* GetMagicTarget();  // 5D
};
static_assert(sizeof(TESObjectREFR) == 0x30, "TESObjectREFR size");

class MagicItem
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual MagicSystem::Delivery GetDelivery() const;  // 57

    bool IsPermanent();  // callee at 0x150310
};

// The number of a reference's handle. A reference that nobody holds gets none.
inline std::uint32_t GetTargetHandle(TESObjectREFR* a_target)
{
    if (a_target && (a_target->_refCount & BSHandleRefObject::kRefCountMask)) {
        BSPointerHandle<TESObjectREFR> handle(a_target);
        return handle.handle;
    }
    return g_invalidHandle219e55c;
}

class MagicCaster
{
public:
    enum class State : std::uint32_t
    {
        kNone = 0
    };

    virtual ~MagicCaster();  // 00
    virtual void CastSpellImmediate(MagicItem* a_spell, bool a_noHitEffectArt, TESObjectREFR* a_target, float a_effectiveness, bool a_hostileEffectivenessOnly, float a_magnitudeOverride, Actor* a_blameActor);  // 01
    virtual void FindTouchTarget();  // 02
    virtual void RequestCastImpl();  // 03
    virtual bool StartChargeImpl();  // 04
    virtual void StartReadyImpl();  // 05
    virtual void StartCastImpl();  // 06
    virtual void FinishCastImpl();  // 07
    virtual void InterruptCastImpl(bool a_depleteEnergy);  // 08
    virtual void SpellCast(bool a_doCast, std::uint32_t a_arg2, MagicItem* a_spell);  // 09
    virtual bool CheckCast(MagicItem* a_spell, bool a_dualCast, float* a_effectStrength, MagicSystem::CannotCastReason* a_reason, bool a_useBaseValueForCost);  // 0A
    virtual TESObjectREFR* GetCasterStatsObject() const;  // 0B
    virtual Actor* GetCasterAsActor() const;  // 0C
    virtual TESObjectREFR* GetCasterObjectReference(Actor** a_outCaster) const;  // 0D
    virtual NiNode* GetMagicNode();  // 0E
    virtual void ClearMagicNode();  // 0F
    virtual void SetCurrentSpellImpl(MagicItem* a_spell);  // 10
    virtual void SelectSpellImpl();  // 11
    virtual void DeselectSpellImpl();  // 12
    virtual void SetSkipCheckCast();  // 13
    virtual void SetCastingTimerForCharge();  // 14

    // guess: casts a spell at once, outside the usual steps; true when it took effect.
    bool Function5cab50(MagicItem* a_spell, TESObjectREFR* a_target, void* a_source, bool a_unk);  // compared: 0x5cab50

    bool Fire(void* a_source, bool a_playSound);  // callee at 0x5ca880
    void InterruptCast(bool a_refund);            // callee at 0x5caae0
    bool Function5caca0(float a_strength, std::uint32_t& a_result, void* a_source, bool a_noHitArt, bool a_last);  // callee at 0x5caca0

    std::uint8_t  unk08[0x18];    // 08
    std::uint32_t desiredTarget;  // 20; the number of a reference handle
    std::uint32_t unk24;          // 24
    MagicItem*    currentSpell;   // 28
    State         state;          // 30
};
static_assert(offsetof(MagicCaster, desiredTarget) == 0x20, "MagicCaster::desiredTarget offset");
static_assert(offsetof(MagicCaster, currentSpell) == 0x28, "MagicCaster::currentSpell offset");
