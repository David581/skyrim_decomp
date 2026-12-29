// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, sibling names and symbol-file names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, Actor, CombatGroup, CombatMember, CombatTarget, groupID, groupIndex, targets, targetHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; own partial views, because skyrim/ai/Actor.h declares the slot after GetCombatGroup without its argument
// CombatGroupManager854230: STANDIN GUESS(low); as in the merged skyrim/ai/combat/CombatGroupManager854230_854230.h, which declares another CombatGroup
// Actor::GetCombatGroup, Actor::SetCombatGroup, Actor::IsPlayerTeammate, Actor::kPlayerTeammate, Actor::boolBits, CombatMember::memberHandle, CombatGroup::members: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatGroup::Function818870, CombatGroup::Function818e80, CombatGroup::Function818f00, CombatGroup::Function819190: GUESS(low)
// CombatGroupManager854230::CreateGroup, CombatGroupManager854230::Function854300, a_attacker, a_actor, a_group, g_player3230778: GUESS(low)
// Slot01 to SlotD3, unk08, unk30, unk04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/BSPointerHandleManagerInterface.h"

class CombatGroup;

// The base of the forms.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A character of the game world, with the virtual functions up to the two that are called.
class Actor : public TESForm, public BSHandleRefObject
{
public:
    static constexpr std::uint32_t kPlayerTeammate = 1 << 26;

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
    virtual CombatGroup* GetCombatGroup() const;                // D4
    virtual void         SetCombatGroup(CombatGroup* a_group);  // D5

    // True for a follower of the player.
    bool IsPlayerTeammate() const { return (boolBits & kPlayerTeammate) != 0; }

    std::uint8_t  unk30[0xB8];  // 30
    std::uint32_t boolBits;     // E8
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");

// An actor on one side of a fight.
class CombatMember
{
public:
    ActorHandle memberHandle;  // 00
    float       unk04;         // 04
    float       unk08;         // 08
};
static_assert(sizeof(CombatMember) == 0xC, "CombatMember size");

// An enemy of a group.
class CombatTarget
{
public:
    ActorHandle   targetHandle;  // 00
    std::uint32_t unk04[41];     // 04
};
static_assert(sizeof(CombatTarget) == 0xA8, "CombatTarget size");

// The allies fighting on one side.
class CombatGroup
{
public:
    void Function818870(Actor* a_actor);        // callee at 0x818870
    void Function818e80(CombatGroup* a_group);  // callee at 0x818e80
    bool Function818f00(Actor* a_actor);        // callee at 0x818f00
    void Function819190(Actor* a_actor);        // callee at 0x819190

    std::uint32_t                                 groupID;     // 00
    std::uint32_t                                 groupIndex;  // 04
    BSTArray<CombatTarget, BSTArrayHeapAllocator> targets;     // 08
    BSTArray<CombatMember, BSTArrayHeapAllocator> members;     // 20
};
static_assert(offsetof(CombatGroup, members) == 0x20, "CombatGroup::members offset");

extern Actor* g_player3230778;  // data at 0x3230778

// Keeps the groups of the fights.
class CombatGroupManager854230
{
public:
    CombatGroup* CreateGroup();                      // callee at 0x854230
    CombatGroup* Function854300(Actor* a_attacker);  // compared: 0x854300
};
