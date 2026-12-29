// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Record_a70650, Part125ad10_a70650, Partce7b10_a70650, Part10d6a0_a70650, Part1c6510_a70650: GUESS(low) STANDIN; known by size and destructor
// Functiona70650, unk00, unk08, unk10, unk18, unk20, unk28, unk40, unk50, unk68, unk70, unk78, a_other, a_records, a_where, a_record: GUESS(low)
#pragma once

// The exception data of 0xa70650 has no try block: the vector here is built with the standard library's exceptions off.
#define _HAS_EXCEPTIONS 0

#include <cstddef>
#include <cstdint>
#include <vector>

// The members of a record, each destroyed by its own function.
struct Part125ad10_a70650
{
    ~Part125ad10_a70650();  // callee at 0x125ad10

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

struct Partce7b10_a70650
{
    ~Partce7b10_a70650();  // callee at 0xce7b10

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct Part10d6a0_a70650
{
    ~Part10d6a0_a70650();  // callee at 0x10d6a0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct Part1c6510_a70650
{
    ~Part1c6510_a70650();  // callee at 0x1c6510

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A record that the vector moves by copying it.
struct Record_a70650
{
    Record_a70650(const Record_a70650& a_other);  // callee at 0xa74320

    Part125ad10_a70650 unk00;  // 00
    Partce7b10_a70650  unk28;  // 28
    Part10d6a0_a70650  unk40;  // 40
    Part1c6510_a70650  unk50;  // 50
    std::uint64_t      unk68;  // 68
    std::uint64_t      unk70;  // 70
    std::uint64_t      unk78;  // 78
};
static_assert(sizeof(Record_a70650) == 0x80, "Record_a70650 size");
static_assert(offsetof(Record_a70650, unk50) == 0x50, "Record_a70650::unk50 offset");

// The compared function is the growth member of the standard vector of these records; the .cpp instantiates it.
Record_a70650* Functiona70650(std::vector<Record_a70650>& a_records, Record_a70650* a_where, const Record_a70650& a_record);  // compared: 0xa70650
