// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, TESNPC::race, TESNPC::npcClass: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); race lives in the TESRaceForm component at 0x150
// TESNPC::Function3c28e0, TESNPC::Function3c66f0, TESNPC::MarkChanged, TESNPC::Slot01 to Slot3E, TESNPC::unk08, TESNPC::unk150, TESNPC::unk160: GUESS(low)
// TESRace, TESClass: GUESS(low); names not taken from a source
#pragma once

#include <cstddef>
#include <cstdint>

class TESRace;
class TESClass;

class TESNPC
{
public:
    virtual ~TESNPC();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void MarkChanged(std::uint32_t a_flags);  // 0A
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
    virtual bool Slot3E();  // 3E

    // Re-applies the race and class when both are set, then flags the form as changed.
    void Function3c28e0();  // compared: 0x3c28e0
    void Function3c66f0();

    std::uint8_t  unk08[0x148];  // 08
    void*         unk150;        // 150
    TESRace*      race;          // 158
    std::uint8_t  unk160[0x60];  // 160
    TESClass*     npcClass;      // 1C0
};
static_assert(offsetof(TESNPC, race) == 0x158, "race offset");
static_assert(offsetof(TESNPC, npcClass) == 0x1C0, "npcClass offset");
