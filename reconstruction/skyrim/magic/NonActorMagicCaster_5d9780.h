// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NonActorMagicCaster, Function5d9780, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NonActorMagicCaster
{
public:
    std::uint64_t Function5d9780();  // 00

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
};
static_assert(offsetof(NonActorMagicCaster, unk48) == 0x48, "NonActorMagicCaster::unk48 offset");
