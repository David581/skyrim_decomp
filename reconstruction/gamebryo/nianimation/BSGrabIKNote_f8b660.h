// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSGrabIKNote, Functionf8b660: GUESS(low)
// unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSGrabIKNote
{
public:
    using Callback = std::int32_t (*)(BSGrabIKNote* a_self, void* a_p, std::int32_t a_size, std::int32_t* a_out, std::int32_t a_flag);

    void Functionf8b660(void* a_p, std::int32_t a_count);

    std::uint64_t unk00;  // 00
    std::int32_t  unk08;  // 08
    Callback      unk10;  // 10
};
static_assert(offsetof(BSGrabIKNote, unk08) == 0x08, "BSGrabIKNote::unk08 offset");
static_assert(offsetof(BSGrabIKNote, unk10) == 0x10, "BSGrabIKNote::unk10 offset");
