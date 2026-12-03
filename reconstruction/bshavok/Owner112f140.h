// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0xaaa4a0 (bshavok/hkSimpleLocalFrame_aaa4a0): source copied, names replaced by placeholders.
// Function112f140, Owner112f140: GUESS(low) STANDIN
// unk60: GUESS(low) STANDIN
#pragma once
#include "hkSimpleLocalFrame_aaa4a0.h"

class Owner112f140
{
public:
    std::uint8_t unk00[0x60];  // 00
    void*        unk60;        // 60

    void* Function112f140();    // 0x112f140
};
static_assert(offsetof(Owner112f140, unk60) == 0x60, "Owner112f140::unk60 offset");
