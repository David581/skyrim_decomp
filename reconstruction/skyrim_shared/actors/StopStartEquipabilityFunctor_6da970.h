// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; CommonLibSSE-NG names; CrashLogger PDB names).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_9_o2.cpp:1305
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StopStartEquipabilityFunctor, ForEachResult, CastAbility: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DispelFirstOnlyFunctor: EXE_RTTI
// MagicItemTraversalFunctor: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, MagicCaster, MagicItem, Effect, EffectSetting, GetMagicCaster, baseEffect, equipAbility, kStop, kContinue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem::Function151d10, kInstant, actor, ability, unk00 to unk0C: GUESS(low)
// start: GUESS(low); the Fallout 4 decompilation calls it bStart
#pragma once

#include <cstddef>
#include <cstdint>

class Effect;
class MagicItemTraversalFunctor;

enum class ForEachResult : std::uint32_t
{
    kStop = 0,
    kContinue = 1
};

class MagicItem
{
public:
    void Function151d10(MagicItemTraversalFunctor& a_functor);  // callee at 0x151d10, declared only; guess: passes each effect to the functor
};

class EffectSetting
{
public:
    std::uint8_t unk00[0x130];  // 000
    MagicItem* equipAbility;    // 130
};
static_assert(offsetof(EffectSetting, equipAbility) == 0x130, "EffectSetting::equipAbility offset");

class Effect
{
public:
    std::uint8_t unk00[0x10];   // 00
    EffectSetting* baseEffect;  // 10
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");

class MagicCaster
{
public:
    void CastAbility(MagicItem* a_ability, bool a_arg);  // compared callee: 0x5ca480
};

class Actor
{
public:
    static constexpr std::uint32_t kInstant = 3;

    virtual void Unk_00();  // 00

    virtual void Unk_01();  // 01

    virtual void Unk_02();  // 02

    virtual void Unk_03();  // 03

    virtual void Unk_04();  // 04

    virtual void Unk_05();  // 05

    virtual void Unk_06();  // 06

    virtual void Unk_07();  // 07

    virtual void Unk_08();  // 08

    virtual void Unk_09();  // 09

    virtual void Unk_0A();  // 0A

    virtual void Unk_0B();  // 0B

    virtual void Unk_0C();  // 0C

    virtual void Unk_0D();  // 0D

    virtual void Unk_0E();  // 0E

    virtual void Unk_0F();  // 0F

    virtual void Unk_10();  // 10

    virtual void Unk_11();  // 11

    virtual void Unk_12();  // 12

    virtual void Unk_13();  // 13

    virtual void Unk_14();  // 14

    virtual void Unk_15();  // 15

    virtual void Unk_16();  // 16

    virtual void Unk_17();  // 17

    virtual void Unk_18();  // 18

    virtual void Unk_19();  // 19

    virtual void Unk_1A();  // 1A

    virtual void Unk_1B();  // 1B

    virtual void Unk_1C();  // 1C

    virtual void Unk_1D();  // 1D

    virtual void Unk_1E();  // 1E

    virtual void Unk_1F();  // 1F

    virtual void Unk_20();  // 20

    virtual void Unk_21();  // 21

    virtual void Unk_22();  // 22

    virtual void Unk_23();  // 23

    virtual void Unk_24();  // 24

    virtual void Unk_25();  // 25

    virtual void Unk_26();  // 26

    virtual void Unk_27();  // 27

    virtual void Unk_28();  // 28

    virtual void Unk_29();  // 29

    virtual void Unk_2A();  // 2A

    virtual void Unk_2B();  // 2B

    virtual void Unk_2C();  // 2C

    virtual void Unk_2D();  // 2D

    virtual void Unk_2E();  // 2E

    virtual void Unk_2F();  // 2F

    virtual void Unk_30();  // 30

    virtual void Unk_31();  // 31

    virtual void Unk_32();  // 32

    virtual void Unk_33();  // 33

    virtual void Unk_34();  // 34

    virtual void Unk_35();  // 35

    virtual void Unk_36();  // 36

    virtual void Unk_37();  // 37

    virtual void Unk_38();  // 38

    virtual void Unk_39();  // 39

    virtual void Unk_3A();  // 3A

    virtual void Unk_3B();  // 3B

    virtual void Unk_3C();  // 3C

    virtual void Unk_3D();  // 3D

    virtual void Unk_3E();  // 3E

    virtual void Unk_3F();  // 3F

    virtual void Unk_40();  // 40

    virtual void Unk_41();  // 41

    virtual void Unk_42();  // 42

    virtual void Unk_43();  // 43

    virtual void Unk_44();  // 44

    virtual void Unk_45();  // 45

    virtual void Unk_46();  // 46

    virtual void Unk_47();  // 47

    virtual void Unk_48();  // 48

    virtual void Unk_49();  // 49

    virtual void Unk_4A();  // 4A

    virtual void Unk_4B();  // 4B

    virtual void Unk_4C();  // 4C

    virtual void Unk_4D();  // 4D

    virtual void Unk_4E();  // 4E

    virtual void Unk_4F();  // 4F

    virtual void Unk_50();  // 50

    virtual void Unk_51();  // 51

    virtual void Unk_52();  // 52

    virtual void Unk_53();  // 53

    virtual void Unk_54();  // 54

    virtual void Unk_55();  // 55

    virtual void Unk_56();  // 56

    virtual void Unk_57();  // 57

    virtual void Unk_58();  // 58

    virtual void Unk_59();  // 59

    virtual void Unk_5A();  // 5A

    virtual void Unk_5B();  // 5B

    virtual MagicCaster* GetMagicCaster(std::uint32_t a_source);  // 5C
};

// Something done to each effect of a magic item.
class MagicItemTraversalFunctor
{
public:
    MagicItemTraversalFunctor() : unk08(0), unk0C(0) {}
    virtual ~MagicItemTraversalFunctor() {}                     // 00
    virtual ForEachResult operator()(Effect* a_effect) = 0;  // 01

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

// Ends the first active effect of an ability on an actor.
class DispelFirstOnlyFunctor : public MagicItemTraversalFunctor
{
public:
    DispelFirstOnlyFunctor(Actor* a_actor, MagicItem* a_ability) : actor(a_actor), ability(a_ability) {}
    ForEachResult operator()(Effect* a_effect) override;

    Actor* actor;        // 10
    MagicItem* ability;  // 18
};
static_assert(offsetof(DispelFirstOnlyFunctor, ability) == 0x18, "DispelFirstOnlyFunctor::ability offset");

// Starts or stops the abilities that an item's effects give while it is equipped.
class StopStartEquipabilityFunctor : public MagicItemTraversalFunctor
{
public:
    ForEachResult operator()(Effect* a_effect) override;  // compared: 0x6da970

    Actor* actor;  // 10
    bool start;    // 18
};
static_assert(offsetof(StopStartEquipabilityFunctor, start) == 0x18, "StopStartEquipabilityFunctor::start offset");
