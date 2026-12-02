// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// hkSimpleLocalFrame, Functionaaa4a0: GUESS(low)
// unk00 (filler to offset 60), unk60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkSimpleLocalFrame
{
public:
    std::uint8_t unk00[0x60];  // 00
    void*        unk60;        // 60

    void* Functionaaa4a0();    // 0xaaa4a0
};
static_assert(offsetof(hkSimpleLocalFrame, unk60) == 0x60, "hkSimpleLocalFrame::unk60 offset");
