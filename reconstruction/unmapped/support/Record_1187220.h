// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Record_1187220, Values_1187220, unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unkA0, unkA8, unkAC, unkB0, unkB4, unkB8, unkBC, unkC0, unkC4, unkC8, unkCC, unkD0, unkD4, unkD8, unkDC, unkE0, unkE8, a_other: GUESS(low); offsets and sizes are from the image
#pragma once

#include <cstddef>
#include <cstdint>

// A block that is copied as one. guess: eight 32-bit values; only its extent shows.
struct Values_1187220
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};
static_assert(sizeof(Values_1187220) == 0x20, "Values_1187220 size");

// A record of unknown meaning with its own assignment.
struct Record_1187220
{
    // Takes over every value of a_other.
    // NOTE: original copies unkD8 before unkC0.
    Record_1187220& operator=(const Record_1187220& a_other);  // compared: 0x1187220

    std::uint64_t unk00;    // 00
    std::uint32_t unk08;    // 08
    std::uint32_t unk0C;    // 0C
    std::uint32_t unk10;    // 10
    std::uint32_t unk14;    // 14
    std::uint32_t unk18;    // 18
    std::uint32_t unk1C;    // 1C
    Values_1187220 unk20[4];   // 20
    std::uint64_t unkA0;    // A0
    std::uint32_t unkA8;    // A8
    std::uint32_t unkAC;    // AC
    std::uint32_t unkB0;    // B0
    std::uint32_t unkB4;    // B4
    std::uint32_t unkB8;    // B8
    std::uint32_t unkBC;    // BC
    std::uint32_t unkC0;    // C0
    std::uint32_t unkC4;    // C4
    std::uint32_t unkC8;    // C8
    std::uint32_t unkCC;    // CC
    std::uint32_t unkD0;    // D0
    std::uint32_t unkD4;    // D4
    std::uint32_t unkD8;    // D8
    std::uint32_t unkDC;    // DC
    std::uint64_t unkE0;    // E0
    std::uint32_t unkE8;    // E8
};
static_assert(offsetof(Record_1187220, unk20) == 0x20, "Record_1187220::unk20 offset");
static_assert(offsetof(Record_1187220, unkE8) == 0xE8, "Record_1187220::unkE8 offset");
