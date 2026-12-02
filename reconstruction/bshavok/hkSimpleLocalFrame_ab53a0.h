// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// hkSimpleLocalFrame, hkSimpleLocalFrameRows, Functionab53a0, unk00, block10, rows: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct alignas(16) hkSimpleLocalFrameRows
{
    __m128 rows[4];  // 00
};
static_assert(sizeof(hkSimpleLocalFrameRows) == 0x40, "hkSimpleLocalFrameRows size");

class hkSimpleLocalFrame
{
public:
    __m128 unk00;                // 00
    hkSimpleLocalFrameRows block10;  // 10

    void Functionab53a0(hkSimpleLocalFrameRows* a_dst) const;
};
static_assert(offsetof(hkSimpleLocalFrame, block10) == 0x10, "hkSimpleLocalFrame::block10 offset");
