// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources through the origin check; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after the unit was written; CC0-1.0)
// Actor, PlayerCharacter, Character, TESObjectREFR, TESForm, IAnimationGraphManagerHolder, GetGraphVariableImpl3, MagicTarget, IsInvulnerable, ActorValueOwner, GetActorValue, RestoreActorValue, ActorState, ActorValue, kStamina, ACTOR_VALUE_MODIFIER, kDamage, currentProcess, CreateRefHandle, boolFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsOnMount, DoGetMoveModeBits, DoSetMoveModeBits, DoClearMoveModeBits, SetActorValueRegenDelay, GetSprintStaminaDrain: CRASHLOGGER_PDB(59818@2026.10.24)
// UpdateSprint6b5520, SetMoveModeBits, TestBit, FixedStrings1544f0, GetSingleton, ActorProcess, Function6bdda0, Function6d3120, Function6f4820, Function692580, Function98dbe0, ObjectRefHandle, GetSprintDrain, IsPlayerOrPlayerMount, SyncSprintState, Slot00 to Slot11, g_player31df300, g_player3230778, g_scale3275608, g_regenDelay_20a8b88, kSprintBits, unk*: GUESS(low)
// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

class Actor;

enum class ActorValue : std::uint32_t
{
    kStamina = 0x1A
};

enum class ACTOR_VALUE_MODIFIER : std::uint32_t
{
    kDamage = 2
};

struct ObjectRefHandle
{
    ObjectRefHandle(const ObjectRefHandle& a_other) : value(a_other.value) {}

    bool operator==(const ObjectRefHandle& a_other) const { return value == a_other.value; }

    std::uint32_t value;  // 00
};

// The engine's table of shared names.
class FixedStrings1544f0
{
public:
    static FixedStrings1544f0* GetSingleton();  // callee at 0x1544f0

    std::uint8_t  unk000[0x350];  // 000
    BSFixedString unk350;         // 350
};
static_assert(offsetof(FixedStrings1544f0, unk350) == 0x350, "FixedStrings1544f0::unk350 offset");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};

class IAnimationGraphManagerHolder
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
    virtual bool GetGraphVariableImpl3(const BSFixedString& a_name, bool& a_out) const;  // 12
};

class TESObjectREFR : public TESForm, public IAnimationGraphManagerHolder
{
public:
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
};

class MagicTarget
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual bool IsInvulnerable() const;  // 04

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

class ActorValueOwner
{
public:
    virtual void  OwnerSlot00();                            // 00
    virtual float GetActorValue(ActorValue a_value) const;  // 01
    virtual void  OwnerSlot02();                            // 02
    virtual void  OwnerSlot03();                            // 03
    virtual void  OwnerSlot04();                            // 04
    virtual void  OwnerSlot05();                            // 05
    virtual void  RestoreActorValue(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_value, float a_amount);  // 06
};

class ActorState
{
public:
    bool DoGetMoveModeBits(std::uint32_t a_bits) const;  // callee at 0x6e1530
    void DoSetMoveModeBits(std::uint32_t a_bits);        // callee at 0x6e14b0
    void DoClearMoveModeBits(std::uint32_t a_bits);      // callee at 0x6e14d0

    void SetMoveModeBits(bool a_set, std::uint32_t a_bits)
    {
        if (a_set) {
            DoSetMoveModeBits(a_bits);
        } else {
            DoClearMoveModeBits(a_bits);
        }
    }

    std::uint64_t unk0C0;  // 00
    std::uint32_t unk0C8;  // 08
    std::uint32_t unk0CC;  // 0C
};

class ActorProcess
{
public:
    void Function6f4820(Actor* a_actor, std::uint32_t a_arg2, std::uint32_t a_arg3, void* a_arg4);  // callee at 0x6f4820
    void SetActorValueRegenDelay(ActorValue a_value, float a_delay);  // callee at 0x7001c0
};

// Tells whether one bit of a flag word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

float GetSprintStaminaDrain(float a_weight, float a_delta);  // callee at 0x4214c0
void  Function98dbe0(ActorValue a_value);                    // callee at 0x98dbe0

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    static constexpr std::uint32_t kSprintBits = 0x100;

    void            UpdateSprint6b5520();  // compared: 0x6b5520
    bool            IsOnMount() const;     // callee at 0x285a30
    ObjectRefHandle Function6d3120();      // callee at 0x6d3120
    float           Function6bdda0();      // callee at 0x6bdda0
    void            Function692580();      // callee at 0x692580

    // The stamina that sprinting costs this actor in the given time.
    float GetSprintDrain(float a_delta) { return GetSprintStaminaDrain(Function6bdda0(), a_delta); }

    // Tells whether this is the player or the mount the player rides.
    bool IsPlayerOrPlayerMount();

    // Sets or clears the sprint state so that it agrees with the animation graph; tells whether it changed.
    bool SyncSprintState()
    {
        bool sprinting = false;
        const FixedStrings1544f0* strings = FixedStrings1544f0::GetSingleton();
        GetGraphVariableImpl3(strings->unk350, sprinting);
        if (sprinting != DoGetMoveModeBits(kSprintBits)) {
            SetMoveModeBits(sprinting, kSprintBits);
            return true;
        }
        return false;
    }

    std::uint8_t  unk0D0[0x18];    // 0D0
    std::uint32_t unk0E8;          // 0E8
    std::uint8_t  unk0EC[0x0C];    // 0EC
    ActorProcess* currentProcess;  // 0F8
    std::uint8_t  unk100[0x10];    // 100
    float         unk110;          // 110
    std::uint8_t  unk114[0xF0];    // 114
    std::uint32_t boolFlags;       // 204
};
static_assert(offsetof(Actor, unk0E8) == 0xE8, "Actor::unk0E8 offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, unk110) == 0x110, "Actor::unk110 offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

// Only its base is used here.
class PlayerCharacter : public Actor
{
};

extern Actor*           g_player31df300;  // data at 0x31df300
extern PlayerCharacter* g_player3230778;  // data at 0x3230778
extern float            g_scale3275608;
extern float            g_regenDelay_20a8b88;

inline bool Actor::IsPlayerOrPlayerMount()
{
    return this == g_player31df300 || (TestBit(boolFlags, 1) && CreateRefHandle() == g_player3230778->Function6d3120());
}
