// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Sun, Function41ca50, SunDataUpdate, unk4C, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void SunDataUpdate(void* a_data);

class Sun
{
public:
    void Function41ca50();

    std::uint8_t unk00[0x4C];
    std::uint8_t unk4C;
    void* unk50;
};
static_assert(offsetof(Sun, unk4C) == 0x4C, "layout");
static_assert(offsetof(Sun, unk50) == 0x50, "layout");
