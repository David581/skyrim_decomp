// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSGrabIKNote, Functionf8b6e0, CallbackFn, unk00, unk08, unk0C, unk10, fn18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSGrabIKNote
{
public:
    using CallbackFn = std::int32_t (*)(BSGrabIKNote* a_self, std::uint64_t a_arg, std::int32_t a_size,
                                        std::int32_t* a_value, std::int32_t a_flag);

    std::uint64_t unk00;  // 00
    std::int32_t unk08;   // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    CallbackFn fn18;      // 18

    void Functionf8b6e0(std::uint64_t a_arg, std::int32_t a_count);
};
static_assert(offsetof(BSGrabIKNote, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(BSGrabIKNote, fn18) == 0x18, "fn18 offset");
