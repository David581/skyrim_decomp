// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSBound: GUESS(low)
// BSBound::Functionff1830, BSBound::Functionef9920: GUESS(low)
// BSBoundSub, BSBoundSub::Functionedc070, unk00, unk04, unk08, unk10, unk18, unk24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSBoundSub
{
    void Functionedc070(std::uintptr_t a_arg);  // 00 (member of sub-object)

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(BSBoundSub) == 0x0C, "BSBoundSub size");

class BSBound
{
public:
    void Functionff1830(std::uintptr_t a_arg);
    void Functionef9920(std::uintptr_t a_arg);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    BSBoundSub    unk18;  // 18
    BSBoundSub    unk24;  // 24
};
static_assert(offsetof(BSBound, unk18) == 0x18, "BSBound::unk18 offset");
static_assert(offsetof(BSBound, unk24) == 0x24, "BSBound::unk24 offset");
