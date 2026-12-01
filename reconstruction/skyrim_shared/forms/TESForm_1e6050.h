// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESForm, Function1e6050, unk00, unk10: GUESS(low)
#pragma once

#include <cstdint>

class TESForm
{
public:
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t unk10;        // 10

    void Function1e6050(bool a_set);  // 1e6050
};
