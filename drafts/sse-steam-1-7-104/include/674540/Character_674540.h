// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Character, TESRace, TESPackage, AIProcess, ActorPackage: EXE_RTTI
// Actor::IsInCombat, Actor::currentProcess, Actor::race, Actor::boolBits, AIProcess::currentPackage, ActorPackage::package, TESPackage::packData, PACKAGE_DATA, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType, TESRace::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::PrefersWater674540, TESBitTest674540, RaceData674540, RaceData674540::flags, kSwims, kFlies, kWalks, kNoCombatInWater, kAlarmPackage, ActorPackage::runFlags, kRunFlagBit, AIProcess::GetPackage674540, AIProcess::GetRunningActorPackage674540, kBoolBit674540, Actor::watcher160, Watcher674540, Watcher674540::IsActive561300, SlotNN, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A by-value bit test by bit index.
inline bool TESBitTest674540(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1) != 0;
}

struct PACKAGE_DATA
{
    // 00
    std::uint32_t packFlags;
    // 04
    std::uint8_t packType;
};

class TESPackage
{
public:
    enum : std::uint8_t
    {
        kAlarmPackage = 0x15
    };

    // 00
    std::uint8_t unk00[0x20];
    // 20
    PACKAGE_DATA packData;
};
static_assert(offsetof(TESPackage, packData) == 0x20, "the package data starts at 0x20");

class ActorPackage
{
public:
    enum : std::uint32_t
    {
        kRunFlagBit = 18
    };

    // 00
    std::uint64_t unk00;
    // 08
    TESPackage* package;
    // 10
    std::uint8_t unk10[0x14];
    // 24
    std::uint32_t runFlags;
};
static_assert(offsetof(ActorPackage, runFlags) == 0x24, "the run flags sit at 0x24");

class AIProcess
{
public:
    TESPackage* GetPackage674540() const { return currentPackage.package; }
    ActorPackage* GetRunningActorPackage674540() { return currentPackage.package ? &currentPackage : nullptr; }

    // 00
    std::uint8_t unk00[0x18];
    // 18
    ActorPackage currentPackage;
};

struct RaceData674540
{
    enum : std::uint32_t
    {
        kSwims = 6,
        kFlies = 7,
        kWalks = 8,
        kNoCombatInWater = 11
    };

    // 00
    std::uint32_t flags;
};

class TESRace
{
public:
    // 000
    std::uint8_t unk000[0x108];
    // 108
    RaceData674540 data;
};

class Watcher674540
{
public:
    bool IsActive561300();
};

class Actor
{
public:
    enum : std::uint32_t
    {
        kBoolBit674540 = 18
    };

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
    virtual void Slot99();
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();
    virtual void SlotA2();
    virtual void SlotA3();
    virtual void SlotA4();
    virtual void SlotA5();
    virtual void SlotA6();
    virtual void SlotA7();
    virtual void SlotA8();
    virtual void SlotA9();
    virtual void SlotAA();
    virtual void SlotAB();
    virtual void SlotAC();
    virtual void SlotAD();
    virtual void SlotAE();
    virtual void SlotAF();
    virtual void SlotB0();
    virtual void SlotB1();
    virtual void SlotB2();
    virtual void SlotB3();
    virtual void SlotB4();
    virtual void SlotB5();
    virtual void SlotB6();
    virtual void SlotB7();
    virtual void SlotB8();
    virtual void SlotB9();
    virtual void SlotBA();
    virtual void SlotBB();
    virtual void SlotBC();
    virtual void SlotBD();
    virtual void SlotBE();
    virtual void SlotBF();
    virtual void SlotC0();
    virtual void SlotC1();
    virtual void SlotC2();
    virtual void SlotC3();
    virtual void SlotC4();
    virtual void SlotC5();
    virtual void SlotC6();
    virtual void SlotC7();
    virtual void SlotC8();
    virtual void SlotC9();
    virtual void SlotCA();
    virtual void SlotCB();
    virtual void SlotCC();
    virtual void SlotCD();
    virtual void SlotCE();
    virtual void SlotCF();
    virtual void SlotD0();
    virtual void SlotD1();
    virtual void SlotD2();
    virtual void SlotD3();
    virtual void SlotD4();
    virtual void SlotD5();
    virtual void SlotD6();
    virtual void SlotD7();
    virtual void SlotD8();
    virtual void SlotD9();
    virtual void SlotDA();
    virtual void SlotDB();
    virtual void SlotDC();
    virtual void SlotDD();
    virtual void SlotDE();
    virtual void SlotDF();
    virtual void SlotE0();
    virtual void SlotE1();
    virtual void SlotE2();
    // slot 0xE3
    virtual bool IsInCombat() const;

    // 008
    std::uint8_t unk008[0xE0];
    // 0E8
    std::uint32_t boolBits;
    // 0EC
    std::uint8_t unk0EC[0xC];
    // 0F8
    AIProcess* currentProcess;
    // 100
    std::uint8_t unk100[0x60];
    // 160
    Watcher674540* watcher160;
    // 168
    std::uint8_t unk168[0x90];
    // 1F8
    TESRace* race;
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "the bool bits sit at 0xE8");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "the process sits at 0xF8");
static_assert(offsetof(Actor, watcher160) == 0x160, "the watched member sits at 0x160");
static_assert(offsetof(Actor, race) == 0x1F8, "the race sits at 0x1F8");

class Character : public Actor
{
public:
    bool PrefersWater674540();
};
