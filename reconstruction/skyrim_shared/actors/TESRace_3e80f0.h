// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESRace, Function3e80f0, unk00, unk2F0: GUESS(low)
// RaceSubobject, unk60, Function31e710: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RaceSubobject
{
    std::uint8_t unk00[0x60];  // 00
    void*        unk60;        // 60
};
static_assert(offsetof(RaceSubobject, unk60) == 0x60, "RaceSubobject::unk60");

RaceSubobject* Function31e710(void* a_object);

class TESRace
{
public:
    std::uint8_t unk00[0x2F0];  // 00
    void*        unk2F0;        // 2F0

    void* Function3e80f0();
};
static_assert(offsetof(TESRace, unk2F0) == 0x2F0, "TESRace::unk2F0");
