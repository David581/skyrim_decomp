// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// hkSimpleLocalFrame, Functionaaa4b0: GUESS(low)
// ReturnLeafaa77c0, Invoke: GUESS(low) STANDIN
// Slot00, unk08, leaf: GUESS(low)
#pragma once

#include <cstdint>

class ReturnLeafaa77c0
{
public:
    void* Invoke(std::int32_t a_arg);
};

class hkSimpleLocalFrame
{
public:
    virtual void Slot00();

    std::uint64_t        unk08;  // 08
    ReturnLeafaa77c0     leaf;   // 10

    static void* Functionaaa4b0();
};
