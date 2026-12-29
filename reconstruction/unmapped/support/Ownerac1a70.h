// Source exposure: mixed (through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryEntry: from bshavok/hkMemoryTracker_ac21a0.h, labelled there
// TypeRecordabe3c0, TypeRecordabe3c0::kind, TypeTableabe3c0, TypeTableabe3c0::Functionabe3c0, TypeRegistryac2240, TypeRegistryac2240::FindEntry, Functionac2240, Functionac1010: GUESS(low)
// TypeRegistryac2240::Slot01 to TypeRegistryac2240::Slot04, Contextac1a70, Contextac1a70::types, Ownerac1a70, Ownerac1a70::Functionac1a70, Ownerac1a70::context, a_key, a_entry, a_table, types, record, entry: GUESS(low)
// Contextac1a70::unk00, Contextac1a70::unk08, Contextac1a70::unk10, Contextac1a70::unk18, Contextac1a70::unk20, Contextac1a70::unk28: GUESS(low); not used here, the types are guesses
// Ownerac1a70::unk00, Ownerac1a70::unk08, Ownerac1a70::unk10, Ownerac1a70::unk18, Ownerac1a70::unk20, Ownerac1a70::unk28, Ownerac1a70::unk30, Ownerac1a70::unk38, Ownerac1a70::unk40, Ownerac1a70::unk48, Ownerac1a70::unk50, Ownerac1a70::unk58, Ownerac1a70::unk60, Ownerac1a70::unk68, Ownerac1a70::unk70, Ownerac1a70::unk78, Ownerac1a70::unk80, Ownerac1a70::unk88, Ownerac1a70::unk90, Ownerac1a70::unk98, Ownerac1a70::unkA0, Ownerac1a70::unkA8, Ownerac1a70::unkB0, Ownerac1a70::unkB8, Ownerac1a70::unkC0, Ownerac1a70::unkC8, Ownerac1a70::unkD0, Ownerac1a70::unkD8: GUESS(low); not used here, the types are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkMemoryTracker_ac21a0.h"

// What a type table holds for one key.
struct TypeRecordabe3c0
{
    std::uint32_t kind;  // 00
};

// Finds records by key.
class TypeTableabe3c0
{
public:
    TypeRecordabe3c0* Functionabe3c0(const void* a_key);  // compared callee: 0xabe3c0
};

// The process-wide registry 0xac2240 returns.
class TypeRegistryac2240
{
public:
    virtual ~TypeRegistryac2240();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual const hkMemoryEntry* FindEntry(const void* a_key);  // 05
};

TypeRegistryac2240* Functionac2240();  // callee at 0xac2240
TypeRecordabe3c0* Functionac1010(const hkMemoryEntry* a_entry, TypeTableabe3c0* a_table);  // callee at 0xac1010

struct Contextac1a70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    TypeTableabe3c0* types;        // 30
};

class Ownerac1a70
{
public:
    TypeRecordabe3c0* Functionac1a70(const void* a_key);  // compared: 0xac1a70

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    Contextac1a70* context;      // E0
};
static_assert(offsetof(Contextac1a70, types) == 0x30, "Contextac1a70::types offset");
static_assert(offsetof(Ownerac1a70, context) == 0xE0, "Ownerac1a70::context offset");
