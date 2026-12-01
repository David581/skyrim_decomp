// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSDismemberSkinInstance, Functionef6c60, Callback: GUESS(low)
// count08, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSDismemberSkinInstance
{
public:
    using Callback = std::int32_t (*)(BSDismemberSkinInstance*, void*, std::int32_t, std::int32_t*, std::int32_t);

    std::uint64_t unk00;    // 00
    std::int32_t  count08;  // 08
    std::uint32_t unk0C;    // 0C
    std::uint64_t unk10;    // 10
    Callback      unk18;    // 18

    void Functionef6c60(void* a_arg, std::int32_t a_count);
};
static_assert(offsetof(BSDismemberSkinInstance, count08) == 0x08, "count08 offset");
static_assert(offsetof(BSDismemberSkinInstance, unk18) == 0x18, "unk18 offset");
