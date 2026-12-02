// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// hkSimpleLocalFrame, Functionab53d0, hkSimpleLocalFrameRows, unk00, unk08, rows: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct hkSimpleLocalFrameRows
{
    __m128 row0;  // 00
    __m128 row1;  // 10
    __m128 row2;  // 20
    __m128 row3;  // 30
};
static_assert(sizeof(hkSimpleLocalFrameRows) == 0x40, "hkSimpleLocalFrameRows size");

class hkSimpleLocalFrame
{
public:
    std::uint64_t unk00;                // 00
    std::uint64_t unk08;                // 08
    hkSimpleLocalFrameRows rows;        // 10

    void Functionab53d0(const hkSimpleLocalFrameRows* a_src);
};
static_assert(offsetof(hkSimpleLocalFrame, rows) == 0x10, "hkSimpleLocalFrame::rows offset");
static_assert(sizeof(hkSimpleLocalFrame) == 0x50, "hkSimpleLocalFrame size");
