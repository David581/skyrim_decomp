// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSGrabIKNote, Functionf8b6a0, count08, fn18, unk00, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSGrabIKNote
{
public:
    void Functionf8b6a0(std::uint64_t a_arg, std::int32_t a_count);

    std::uint64_t unk00;  // 00
    std::int32_t  count08;  // 08
    std::uint64_t unk10;  // 10
    // Callback invoked through a function pointer stored in the object at 18.
    std::int32_t (*fn18)(void* a_self, std::uint64_t a_arg, std::int32_t a_bytes, std::int32_t* a_size, std::int32_t a_flag);  // 18
};
static_assert(offsetof(BSGrabIKNote, count08) == 0x08, "BSGrabIKNote::count08 offset");
static_assert(offsetof(BSGrabIKNote, fn18) == 0x18, "BSGrabIKNote::fn18 offset");
