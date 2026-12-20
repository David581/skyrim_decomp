// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, ActiveEffect, EffectSetting, MagicItem, MagicTarget, TESObjectREFR: EXE_RTTI
// Actor::currentProcess, ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect::spell, ActiveEffect::effect, Effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function6d50c0, Actor::Function69bc90, Actor::unkB8, ActorProcess::Function727130, ActorProcess::Function7271e0, ActiveEffect::Function5bb090, ActiveEffect::unk00, Effect::Function1489c0, EffectSetting::Function1539e0, EffectSetting::Function1539f0, EffectSetting::unk00, EffectSetting::flags68, MagicItem::Slot00 to MagicItem::Slot5D, MagicTarget::MTSlot00 to MagicTarget::MTSlot07, MagicTarget::Function6d50c0, MagicTarget::mtUnk08, TESObjectREFR::unk08, TestFlagBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

// Tests whether the given bit index is set in a 32-bit flag word.
inline bool TestFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class EffectSetting
{
public:
    // Returns the first visual/sound identifier associated with this effect setting.
    std::uint32_t Function1539e0();
    // Returns the second visual/sound identifier associated with this effect setting.
    std::uint32_t Function1539f0();

    std::uint8_t  unk00[104];
    std::uint32_t flags68;
};
static_assert(offsetof(EffectSetting, flags68) == 0x68, "EffectSetting::flags68 offset");

class Effect
{
public:
    // Returns whether this effect qualifies for post-application actor updates.
    bool Function1489c0();
};

class MagicItem
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual std::int32_t Slot53();  // 0x298
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual bool Slot5D();  // 0x2E8
};

class ActiveEffect
{
public:
    // Returns the EffectSetting describing this active effect.
    EffectSetting* Function5bb090();

    std::uint8_t unk00[64];
    MagicItem*   spell;
    Effect*      effect;
};
static_assert(offsetof(ActiveEffect, spell) == 0x40, "ActiveEffect::spell offset");
static_assert(offsetof(ActiveEffect, effect) == 0x48, "ActiveEffect::effect offset");

class ActorProcess
{
public:
    // Updates the target's active effect state for the given identifier.
    bool Function727130(TESObjectREFR* a_target, std::uint32_t a_id);
    // Performs fallback process update when Function727130 returns false.
    void Function7271e0();
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    std::uint8_t unk08[152];
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR prefix size before MagicTarget");

class MagicTarget
{
public:
    virtual void MTSlot00();
    virtual void MTSlot01();
    virtual void MTSlot02();
    virtual void MTSlot03();
    virtual void MTSlot04();
    virtual void MTSlot05();
    virtual void MTSlot06();
    virtual TESObjectREFR* MTSlot07();  // 0x38
    virtual void Function6d50c0(ActiveEffect* a_effect);

    std::uint8_t mtUnk08[16];
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class Actor : public TESObjectREFR, public MagicTarget
{
public:
    // Updates actor state following application of an active magic effect.
    void Function69bc90(bool a_arg1, bool a_arg2);

    // Virtual override for Actor.
    void Function6d50c0(ActiveEffect* a_effect) override;

    std::uint8_t  unkB8[64];
    ActorProcess* currentProcess;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
