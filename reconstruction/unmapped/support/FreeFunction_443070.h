// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Entry443070, Table443070: STANDIN GUESS(low)
// unk00, unk30, entries, g_table443070, Dispatch443070, Function443070: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry443070 {
    std::uint8_t unk00[0x30];
    std::uint8_t unk30;
};
static_assert(offsetof(Entry443070, unk30) == 0x30, "unk30 sits at 0x30");

struct Table443070 {
    std::uint8_t unk00[0x08];
    Entry443070* entries[0xA4];
};
static_assert(offsetof(Table443070, entries) == 0x08, "entries sits at 0x08");

extern Table443070* g_table443070;
extern void Dispatch443070(void* target, void* ctx, std::uint32_t flag, std::uint32_t tag);

// Dispatches to the table entry at index when within range and non-null.
void Function443070(void* ctx, std::int32_t index);  // compared: 0x443070
