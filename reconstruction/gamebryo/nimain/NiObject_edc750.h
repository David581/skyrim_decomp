// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiObject, Functionedc750, unk00, sub08: GUESS(low)
// NiSubobject08, Helperedcc30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiSubobject08
{
    std::uint64_t unk00;  // 00

    void Helperedcc30(std::uint64_t* a_first, std::uint64_t* a_second, std::uint32_t* a_out);
};
static_assert(sizeof(NiSubobject08) == 0x08, "NiSubobject08 size");

class NiObject
{
public:
    std::uint64_t unk00;  // 00
    NiSubobject08 sub08;  // 08

    static void Functionedc750(std::uint64_t a_first, std::uint64_t a_second, NiObject* a_obj);
};
static_assert(offsetof(NiObject, sub08) == 0x08, "NiObject::sub08 offset");
