// Source exposure: mixed (pinned listing and merged equipment, form and actor units, including community and sibling names).
// Code origin: from the listing, using FreeFunction_6de440 for the dual wield and slot tests.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EquipManager6df300, Actor6df300, Process6df300, Race6df300, Hands6df300, Type6df300, Params6df300, Slot04, Unk<slot>, unk<offset>: GUESS(low) STANDIN
// actor, form, params, type, slot, left, right, both, attackState, drawState, raceFlags, restoreHands, queue, extra: GUESS(low)
// FindEquipType1d7310, RememberHandItem778cd0, Function38fa30, Function38fa40, g_slotBeingReplaced_tls_0x680: GUESS(low)
// g_player31df300, g_hands3230778, UpdateHands, RemoveObject: GUESS(low)
// Function6c8830, Function67e8d0, Function6c9110, Function6eb260, Function778d60, Function6dd7b0, Function6de040: GUESS(low)
// BGSEquipSlot, TESForm, parentSlots, flags, formType, kCanDualWield, kWeapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsHandEquipSlot, ContainsSlot: GUESS(low)
// currentProcess, race: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// Extra, data: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include "skyrim_shared/forms/BGSEquipSlot.h"

struct Type6df300
{
    virtual ~Type6df300();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual BGSEquipSlot* Slot04() const;  // 04
};

Type6df300* FindEquipType1d7310(TESForm* form);
BGSEquipSlot* Function38fa30();
BGSEquipSlot* Function38fa40();

extern __declspec(thread) BGSEquipSlot* g_slotBeingReplaced_tls_0x680;

struct Race6df300
{
    unsigned char unk00[0x108];
    unsigned raceFlags;
};

struct Process6df300
{
    void Function6eb260(TESForm*, BGSEquipSlot*);
};

struct Hands6df300
{
    TESForm* Function778d60(int);
    void RememberHandItem778cd0(int, TESForm*);
};

struct Params6df300
{
    struct Extra
    {
        unsigned char unk00[8];
        void* data;
    };

    Extra* extra;          // 00
    unsigned char unk08[8];
    BGSEquipSlot* slot;    // 10
    unsigned char unk18[8];
    bool queue;            // 20
};

// Partial actor layout. Only the hand update is called through this table.
struct Actor6df300
{
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void Unk0E();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual void Unk11();  // 11
    virtual void Unk12();  // 12
    virtual void Unk13();  // 13
    virtual void Unk14();  // 14
    virtual void Unk15();  // 15
    virtual void Unk16();  // 16
    virtual void Unk17();  // 17
    virtual void Unk18();  // 18
    virtual void Unk19();  // 19
    virtual void Unk1A();  // 1A
    virtual void Unk1B();  // 1B
    virtual void Unk1C();  // 1C
    virtual void Unk1D();  // 1D
    virtual void Unk1E();  // 1E
    virtual void Unk1F();  // 1F
    virtual void Unk20();  // 20
    virtual void Unk21();  // 21
    virtual void Unk22();  // 22
    virtual void Unk23();  // 23
    virtual void Unk24();  // 24
    virtual void Unk25();  // 25
    virtual void Unk26();  // 26
    virtual void Unk27();  // 27
    virtual void Unk28();  // 28
    virtual void Unk29();  // 29
    virtual void Unk2A();  // 2A
    virtual void Unk2B();  // 2B
    virtual void Unk2C();  // 2C
    virtual void Unk2D();  // 2D
    virtual void Unk2E();  // 2E
    virtual void Unk2F();  // 2F
    virtual void Unk30();  // 30
    virtual void Unk31();  // 31
    virtual void Unk32();  // 32
    virtual void Unk33();  // 33
    virtual void Unk34();  // 34
    virtual void Unk35();  // 35
    virtual void Unk36();  // 36
    virtual void Unk37();  // 37
    virtual void Unk38();  // 38
    virtual void Unk39();  // 39
    virtual void Unk3A();  // 3A
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52
    virtual void Unk53();  // 53
    virtual void Unk54();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
    virtual void Unk57();  // 57
    virtual void Unk58();  // 58
    virtual void Unk59();  // 59
    virtual void Unk5A();  // 5A
    virtual void Unk5B();  // 5B
    virtual void Unk5C();  // 5C
    virtual void Unk5D();  // 5D
    virtual void Unk5E();  // 5E
    virtual void Unk5F();  // 5F
    virtual void Unk60();  // 60
    virtual void Unk61();  // 61
    virtual void Unk62();  // 62
    virtual void Unk63();  // 63
    virtual void Unk64();  // 64
    virtual void Unk65();  // 65
    virtual void Unk66();  // 66
    virtual void Unk67();  // 67
    virtual void Unk68();  // 68
    virtual void Unk69();  // 69
    virtual void Unk6A();  // 6A
    virtual void Unk6B();  // 6B
    virtual void Unk6C();  // 6C
    virtual void Unk6D();  // 6D
    virtual void Unk6E();  // 6E
    virtual void Unk6F();  // 6F
    virtual void Unk70();  // 70
    virtual void Unk71();  // 71
    virtual void Unk72();  // 72
    virtual void Unk73();  // 73
    virtual void Unk74();  // 74
    virtual void Unk75();  // 75
    virtual void Unk76();  // 76
    virtual void Unk77();  // 77
    virtual void Unk78();  // 78
    virtual void Unk79();  // 79
    virtual void Unk7A();  // 7A
    virtual void Unk7B();  // 7B
    virtual void Unk7C();  // 7C
    virtual void Unk7D();  // 7D
    virtual void Unk7E();  // 7E
    virtual void Unk7F();  // 7F
    virtual void Unk80();  // 80
    virtual void Unk81();  // 81
    virtual void Unk82();  // 82
    virtual void Unk83();  // 83
    virtual void Unk84();  // 84
    virtual void Unk85();  // 85
    virtual void Unk86();  // 86
    virtual void Unk87();  // 87
    virtual void Unk88();  // 88
    virtual void Unk89();  // 89
    virtual void Unk8A();  // 8A
    virtual void Unk8B();  // 8B
    virtual void Unk8C();  // 8C
    virtual void Unk8D();  // 8D
    virtual void Unk8E();  // 8E
    virtual void Unk8F();  // 8F
    virtual void Unk90();  // 90
    virtual void Unk91();  // 91
    virtual void Unk92();  // 92
    virtual void Unk93();  // 93
    virtual void Unk94();  // 94
    virtual void Unk95();  // 95
    virtual void Unk96();  // 96
    virtual void Unk97();  // 97
    virtual void Unk98();  // 98
    virtual void Unk99();  // 99
    virtual void Unk9A();  // 9A
    virtual void Unk9B();  // 9B
    virtual void Unk9C();  // 9C
    virtual void Unk9D();  // 9D
    virtual void Unk9E();  // 9E
    virtual void Unk9F();  // 9F
    virtual void UnkA0();  // A0
    virtual void UnkA1();  // A1
    virtual void UnkA2();  // A2
    virtual void UnkA3();  // A3
    virtual void UnkA4();  // A4
    virtual void UnkA5();  // A5
    virtual void UnkA6();  // A6
    virtual void UnkA7();  // A7
    virtual void UnkA8();  // A8
    virtual void UnkA9();  // A9
    virtual void UnkAA();  // AA
    virtual void UnkAB();  // AB
    virtual void UnkAC();  // AC
    virtual void UnkAD();  // AD
    virtual void UnkAE();  // AE
    virtual void UnkAF();  // AF
    virtual void UnkB0();  // B0
    virtual void UnkB1();  // B1
    virtual void UpdateHands(bool);  // B2

    void Function6c8830();
    void Function67e8d0(BGSEquipSlot*);
    void Function6c9110();

    unsigned char unk08[0xC0];
    unsigned attackState;          // C8
    unsigned drawState;            // CC
    unsigned char unkD0[0x28];
    Process6df300* currentProcess;  // F8
    unsigned char unk100[0xF8];
    Race6df300* race;              // 1F8
};
static_assert(offsetof(Actor6df300, race) == 0x1F8, "race offset");

extern Actor6df300* g_player31df300;
extern Hands6df300* g_hands3230778;

constexpr unsigned kCanDualWield = 30;
constexpr FormType kWeapon = static_cast<FormType>(41);

class EquipManager6df300
{
public:
    void RemoveObject(Actor6df300*, TESForm*, Params6df300&);

    void Function6de040(Actor6df300*, TESForm*, Params6df300&);
    void Function6dd7b0(Actor6df300*, TESForm*, BGSEquipSlot*);

    unsigned char unk00;
    bool restoreHands;
};
