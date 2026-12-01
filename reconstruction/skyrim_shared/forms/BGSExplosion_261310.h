// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSExplosion, Function261310: GUESS(low)
// Function41D3F0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void Function41D3F0(std::uint32_t a_value);

class BGSExplosion
{
public:
    void Function261310();  // 00

    // Layout before E0 is unknown; only the field at E0 is read.
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    std::uint64_t unk70;
    std::uint64_t unk78;
    std::uint64_t unk80;
    std::uint64_t unk88;
    std::uint64_t unk90;
    std::uint64_t unk98;
    std::uint64_t unkA0;
    std::uint64_t unkA8;
    std::uint64_t unkB0;
    std::uint64_t unkB8;
    std::uint64_t unkC0;
    std::uint64_t unkC8;
    std::uint64_t unkD0;
    std::uint64_t unkD8;
    std::uint32_t unkE0;  // E0, passed to Function41D3F0
};

static_assert(offsetof(BGSExplosion, unkE0) == 0xE0, "unkE0 offset");
