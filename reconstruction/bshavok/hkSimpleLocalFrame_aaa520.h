// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// hkSimpleLocalFrame, Functionaaa520: GUESS(low)
// Ownerab4b20: GUESS(low) STANDIN
// unk00, unk08: GUESS(low)
#pragma once

#include <cstdint>

class Ownerab4b20
{
public:
    explicit Ownerab4b20(int a_flag);  // declared only; callee of the function

    std::uint64_t unk00;       // 00
    std::uint64_t unk08[0x0E]; // 08
};
static_assert(sizeof(Ownerab4b20) == 0x78, "Ownerab4b20 size");

class hkSimpleLocalFrame
{
public:
    static std::uint64_t Functionaaa520();  // 0xaaa520
};
