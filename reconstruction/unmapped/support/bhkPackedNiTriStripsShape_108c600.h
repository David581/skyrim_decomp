// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// bhkPackedNiTriStripsShape: STANDIN EXE_RTTI
// bhkPackedNiTriStripsShape::Unk_36: GUESS(low)
// Function108c600Entry, Function108c600Table, Function108c600Inner, unk00, unk08, count, unk1A, entries, unk98, inner, unk18, fallback: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Function108c600Entry {
    std::uint8_t unk00[0x8];
    std::uint32_t unk08;
};
static_assert(offsetof(Function108c600Entry, unk08) == 0x8, "unk08 sits at 0x8");
static_assert(sizeof(Function108c600Entry) == 0xC, "Function108c600Entry size is 0xC");

struct Function108c600Table {
    std::uint8_t unk00[0x18];
    std::uint16_t count;
    std::uint8_t unk1A[0x1E];
    const Function108c600Entry* entries;
};
static_assert(offsetof(Function108c600Table, count) == 0x18, "count sits at 0x18");
static_assert(offsetof(Function108c600Table, entries) == 0x38, "entries sits at 0x38");

struct Function108c600Inner {
    std::uint8_t unk00[0x98];
    const Function108c600Table* table;
};
static_assert(offsetof(Function108c600Inner, table) == 0x98, "table sits at 0x98");

struct bhkPackedNiTriStripsShape {
    std::uint8_t unk00[0x10];
    const Function108c600Inner* inner;
    std::uint8_t unk18[0x8];
    std::uint32_t fallback;

    std::uint32_t Unk_36(std::uint32_t id) const;  // compared: 0x108c600
};
static_assert(offsetof(bhkPackedNiTriStripsShape, inner) == 0x10, "inner sits at 0x10");
static_assert(offsetof(bhkPackedNiTriStripsShape, fallback) == 0x20, "fallback sits at 0x20");

// Looks up entry.unk08 by the high byte of id, returning fallback if out of range or -1.
