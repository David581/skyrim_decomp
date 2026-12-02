// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// IDEvent, IDEvent::Function7b4830, unk00, unk08, unk10, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IDEvent
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18

    std::uint64_t* Function7b4830();
};
static_assert(offsetof(IDEvent, unk18) == 0x18, "IDEvent::unk18 offset");
