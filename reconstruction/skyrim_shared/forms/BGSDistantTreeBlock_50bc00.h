// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSDistantTreeBlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDistantTreeBlock::UpdateShaderProperties: CRASHLOGGER_PDB(59818@2026.10.24)
// DistantTreeShaderObj, DistantTreeEntry, UpdateShaderEntry, entries, entryCount, pad08, pad14: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class DistantTreeShaderObj
{
public:
    virtual ~DistantTreeShaderObj();  // 00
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
    virtual void UpdateShader(bool a_flag);  // 3D

    std::uint8_t pad08[0x168];  // 08
    std::uint32_t count170;     // 170
};
static_assert(offsetof(DistantTreeShaderObj, count170) == 0x170, "DistantTreeShaderObj::count170 offset");

struct DistantTreeEntry
{
    DistantTreeShaderObj* shaderObj;  // 00
    std::uint8_t pad08[0x1C];         // 08
    std::uint8_t flag24;              // 24
};
static_assert(offsetof(DistantTreeEntry, flag24) == 0x24, "DistantTreeEntry::flag24 offset");

class BGSDistantTreeBlock
{
public:
    void UpdateShaderProperties();  // compared: 0x50bc00
    void UpdateEntry(DistantTreeEntry* a_entry);  // external

    DistantTreeEntry** entries;  // 00
    std::uint8_t pad08[0x8];     // 08
    std::uint32_t entryCount;    // 10
    std::uint8_t pad14[0x74];    // 14
};
static_assert(offsetof(BGSDistantTreeBlock, entryCount) == 0x10, "BGSDistantTreeBlock::entryCount offset");
static_assert(sizeof(BGSDistantTreeBlock) == 0x88, "BGSDistantTreeBlock size");
