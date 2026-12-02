// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSLookIKNote, Functionf8bf20, total08: GUESS(low)
// unk00, unk0C, unk10, fn18, Fn18, a_self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSLookIKNote
{
public:
    using Fn18 = std::int32_t (*)(BSLookIKNote* a_self, void* a_p, std::int32_t a_bytes, std::int32_t* a_out, std::int32_t a_flag);

    std::uint64_t unk00;  // 00
    std::int32_t  total08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    Fn18          fn18;  // 18

    std::int32_t Functionf8bf20(void* a_p, std::int32_t a_count);
};
static_assert(offsetof(BSLookIKNote, total08) == 0x08, "BSLookIKNote total08 offset");
static_assert(offsetof(BSLookIKNote, fn18) == 0x18, "BSLookIKNote fn18 offset");
