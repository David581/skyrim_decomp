// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Actor, Function6b62e0, Function6f31a0, unk00, unk08, unk10, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void*         unk18;  // 18

    void* Function6b62e0();  // 6b62e0
};
static_assert(offsetof(Actor, unk18) == 0x18, "Actor unk18 offset");

void* Function6f31a0(void* a_target, void* a_owner);  // 6f31a0
