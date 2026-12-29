// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: adapted from the matched twin 0xc5fb60 (unmapped/support/StructArrayImplementation__Object_c5fb60.cpp), which reads where this one writes; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// StructArrayImplementation__Object_c5fdc0: CRASHLOGGER_PDB(59818@2026.10.24); StructArrayImplementation__Object there, the address suffix is added here
// assign, hkHalf, hkDataArrayImpl_c5fdc0: SYMBOLS(tesv-2013-map); hkDataArrayImpl there, the address suffix is added here
// MemberColumns_c5fdc0, MemberEntry_c5fdc0, FindMember_c5ec50, setReal, setHalf, entries, array, columns, index, low, high, Unk_00 through Unk_0F, unk00, unk08, a_name, a_value, a_index, a_columns: GUESS(low)
// StructArrayImplementation__Object_c5fdc0, MemberColumns_c5fdc0: STANDIN GUESS(low); partial views
#pragma once

#include <cstddef>
#include <cstdint>

// A 16-bit number, kept as its two bytes.
struct hkHalf
{
    std::uint8_t low;   // 00
    std::uint8_t high;  // 01
};

// The values one member has in all objects of an array. The merged StructArrayImplementation__Object_c5f610.h declares only
// the slots that read, and the slots that write without their arguments.
class hkDataArrayImpl_c5fdc0
{
public:
    virtual void Unk_00();                                          // 00
    virtual void Unk_01();                                          // 01
    virtual void Unk_02();                                          // 02
    virtual void Unk_03();                                          // 03
    virtual void Unk_04();                                          // 04
    virtual void Unk_05();                                          // 05
    virtual void Unk_06();                                          // 06
    virtual void Unk_07();                                          // 07
    virtual void Unk_08();                                          // 08
    virtual void Unk_09();                                          // 09
    virtual void Unk_0A();                                          // 0A
    virtual void Unk_0B();                                          // 0B
    virtual void Unk_0C();                                          // 0C
    virtual void Unk_0D();                                          // 0D
    virtual void setReal(int a_index, float a_value);        // 0E
    virtual void Unk_0F();                                          // 0F
    virtual void setHalf(int a_index, hkHalf a_value);       // 10
};

struct MemberEntry_c5fdc0
{
    std::uint64_t           unk00;  // 00
    hkDataArrayImpl_c5fdc0* array;  // 08
};

struct MemberColumns_c5fdc0
{
    std::uint64_t       unk00;    // 00
    std::uint64_t       unk08;    // 08
    MemberEntry_c5fdc0* entries;  // 10
};

int FindMember_c5ec50(MemberColumns_c5fdc0* a_columns, const char* a_name);  // callee at 0xc5ec50, declared only

// One object of an array whose members are stored array by array.
class StructArrayImplementation__Object_c5fdc0
{
public:
    // Sets the member a_name of this object to a real number.
    void assign(const char* a_name, float a_value);  // compared: 0xc5fdc0
    // Sets the member a_name of this object to a 16-bit number.
    void assign(const char* a_name, hkHalf a_value);  // compared: 0xc5ff00

    std::uint64_t         unk00;    // 00
    std::uint64_t         unk08;    // 08
    MemberColumns_c5fdc0* columns;  // 10
    std::int32_t          index;    // 18
};
static_assert(offsetof(StructArrayImplementation__Object_c5fdc0, columns) == 0x10, "StructArrayImplementation__Object_c5fdc0::columns offset");
static_assert(offsetof(StructArrayImplementation__Object_c5fdc0, index) == 0x18, "StructArrayImplementation__Object_c5fdc0::index offset");
