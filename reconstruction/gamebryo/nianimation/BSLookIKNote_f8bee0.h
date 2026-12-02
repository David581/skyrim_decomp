// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSLookIKNote, unk00, counter08, unk0C, callback10, Callback: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSLookIKNote
{
public:
    using Callback = std::int32_t (*)(BSLookIKNote* a_this, std::uint64_t a_arg, std::int32_t a_count,
                                      std::int32_t* a_stride, std::int32_t a_flag);

    void Functionf8bee0(std::uint64_t a_arg, std::int32_t a_count);

    std::uint64_t unk00;      // 00
    std::int32_t  counter08;  // 08
    std::uint32_t unk0C;      // 0C
    Callback      callback10; // 10
};
static_assert(offsetof(BSLookIKNote, counter08) == 0x08, "BSLookIKNote::counter08");
static_assert(offsetof(BSLookIKNote, callback10) == 0x10, "BSLookIKNote::callback10");
