// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, IAnimationGraphManagerHolder, TESObjectCELL, TESObjectREFR, TESForm: EXE_RTTI
// Actor::currentProcess, Actor::boolFlags, ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::parentCell, Actor::IsInRagdollState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function6b1180, Actor::Function2e3c90, Actor::Function671dc0, ActorProcess::Function6e7fc0, Arg671dc0, Arg671dc0::unk00, Arg671dc0::unk08, Arg671dc0::unk09, Arg671dc0::unk0A, SaveLoadGame6b1180, SaveLoadGame6b1180::unk00, SaveLoadGame6b1180::flags340, State219e570, State219e570::unk00, State219e570::unk1E7, TestFlagBit, TESForm::Slot00 to TESForm::Slot99, TESForm::unk08, IAnimationGraphManagerHolder::AnimSlot00 to IAnimationGraphManagerHolder::AnimSlot11, IAnimationGraphManagerHolder::Function6b1180, TESObjectREFR::unk40, TESObjectREFR::unk68, Actor::unk98, Actor::unk100, gBGSSaveLoadGame, g_player3230778, g_byte219e5f6, g_ptr219e570: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class TESObjectCELL;

// Tests whether the given bit index is set in a 32-bit flag word.
inline bool TestFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class SaveLoadGame6b1180
{
public:
    std::uint8_t  unk00[832];
    std::uint32_t flags340;
};
static_assert(offsetof(SaveLoadGame6b1180, flags340) == 0x340, "SaveLoadGame6b1180::flags340 offset");

class State219e570
{
public:
    std::uint8_t unk00[487];
    bool         unk1E7;
};
static_assert(offsetof(State219e570, unk1E7) == 0x1E7, "State219e570::unk1E7 offset");

struct Arg671dc0
{
    std::uint64_t unk00;
    bool          unk08;
    bool          unk09;
    bool          unk0A;
};

class ActorProcess
{
public:
    // Updates the actor's animation/process state for this graph holder callback.
    void Function6e7fc0(Actor* a_actor);
};

class TESForm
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
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual bool Slot99(bool a_arg);  // 0x4C8

    std::uint8_t unk08[48];
};
static_assert(sizeof(TESForm) == 0x38, "TESForm prefix size before IAnimationGraphManagerHolder");

class IAnimationGraphManagerHolder
{
public:
    virtual void AnimSlot00();
    virtual void AnimSlot01();
    virtual void AnimSlot02();
    virtual void AnimSlot03();
    virtual void AnimSlot04();
    virtual void AnimSlot05();
    virtual void AnimSlot06();
    virtual void AnimSlot07();
    virtual void AnimSlot08();
    virtual void AnimSlot09();
    virtual void AnimSlot0A();
    virtual void AnimSlot0B();
    virtual void Function6b1180();
};

class TESObjectREFR : public TESForm, public IAnimationGraphManagerHolder
{
public:
    std::uint8_t   unk40[32];
    TESObjectCELL* parentCell;
    std::uint8_t   unk68[48];
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    // Checks whether this reference is loaded/ready for ragdoll graph handling.
    bool Function2e3c90();
    // Returns whether the actor is currently in a ragdoll state.
    bool IsInRagdollState();
    // Resets ragdoll animation graph state with the provided flags.
    void Function671dc0(const Arg671dc0& a_arg);

    // Virtual override for Actor.
    void Function6b1180() override;

    std::uint8_t  unk98[96];
    ActorProcess* currentProcess;
    std::uint8_t  unk100[260];
    std::uint32_t boolFlags;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

extern SaveLoadGame6b1180* gBGSSaveLoadGame;
extern TESObjectREFR*      g_player3230778;
extern bool                g_byte219e5f6;
extern State219e570*       g_ptr219e570;
