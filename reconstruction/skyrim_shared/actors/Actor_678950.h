// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, TESForm, TESNPC, AIProcess, NiAVObject: EXE_RTTI
// Actor::ResetInventory, TESObjectREFR::ResetInventory, TESObjectREFR::Get3D2, TESObjectREFR::data, OBJ_REFR::objectReference, TESForm::formType, Actor::currentProcess, AIProcess::processLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MiddleHighProcessData, flags24, TestBit, sub_14067E3B0, Function17fcd0, Function6eb430, Function2e3c90, Function672b90, Function7220d0, Function3c4440, Slot00 to Slot6F: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject;
class Actor;

// Tests whether the specified bit index is set in a flag word.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class TESForm
{
public:
    std::uint8_t unk00[26];  // 00
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class TESNPC : public TESForm
{
public:
    void Function3c4440(Actor* a_actor, bool a_arg3, bool a_arg4, bool a_arg5, bool a_arg6);  // callee at 0x3c4440
};

struct MiddleHighProcessData
{
    std::uint8_t  unk00[36];  // 00
    std::uint32_t flags24;      // 24
};
static_assert(offsetof(MiddleHighProcessData, flags24) == 0x24, "MiddleHighProcessData::flags24 offset");

class AIProcess
{
public:
    void                   sub_14067E3B0(std::uint32_t a_arg1);  // callee at 0x724600
    void                   Function6eb430();                     // callee at 0x6eb430
    MiddleHighProcessData* Function7220d0();                     // callee at 0x7220d0

    std::uint8_t unk00[311];  // 000
    std::uint8_t processLevel;  // 137
};
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");

struct OBJ_REFR
{
    TESForm* objectReference;  // 00
};

class TESObjectREFR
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
    virtual NiAVObject* Get3D2() const;  // 70

    void ResetInventory(bool a_leveledOnly);  // callee at 0x2f3330
    bool Function2e3c90() const;              // callee at 0x2e3c90

    std::uint8_t unk08[56];  // 08
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class Actor : public TESObjectREFR
{
public:
    void Function17fcd0(std::uint32_t a_arg2, bool a_arg3);  // callee at 0x17fcd0
    void Function672b90();                                   // callee at 0x672b90
    void ResetInventory(bool a_leveledOnly);                 // compared: 0x678950

    std::uint8_t unk48[176];     // 48
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
