// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Entryca3270, Containerca3270: STANDIN GUESS(low)
// key, unk04, unk00, data, count, Functionca3270: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Entryca3270 {
    std::uint32_t key;
    std::uint32_t unk04;
};
static_assert(sizeof(Entryca3270) == 0x08, "Entryca3270 is 0x08 bytes");

struct Containerca3270 {
    std::uint8_t unk00[0x98];
    Entryca3270* data;
    std::int32_t count;
};
static_assert(offsetof(Containerca3270, data) == 0x98, "data sits at 0x98");
static_assert(offsetof(Containerca3270, count) == 0xA0, "count sits at 0xA0");

// Searches backwards for key in data and stores whether it was found into out.
bool* Functionca3270(const Containerca3270* self, bool* out, std::uint32_t key);  // compared: 0xca3270
