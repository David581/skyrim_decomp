// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSGrabIKNote, Functionf8b620: GUESS(low)
// fn10: GUESS(low)
// unk00, unk08: GUESS(low)
#pragma once

#include <cstdint>

class BSGrabIKNote
{
public:
    void Functionf8b620(void* a_buffer, std::int32_t a_count);

    std::uint64_t unk00;  // 00
    std::int32_t  unk08;  // 08
    std::int32_t (*fn10)(BSGrabIKNote* a_self, void* a_buffer, std::int32_t a_bytes, std::int32_t* a_out, std::int32_t a_flag);  // 10
};
