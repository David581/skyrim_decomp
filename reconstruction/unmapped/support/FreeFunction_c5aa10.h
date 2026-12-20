// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functionc5aa10, Functionc5aa10Ref, Functionc5aa10Ptr, Slot00, unk08, unk0A, refCount, ptr: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class Functionc5aa10Ref {
public:
    virtual void Slot00(std::uint32_t flag) = 0;

    std::uint16_t unk08;
    std::int16_t unk0A;
    std::int32_t refCount;
};
static_assert(offsetof(Functionc5aa10Ref, unk0A) == 0xA, "unk0A sits at 0xA");
static_assert(offsetof(Functionc5aa10Ref, refCount) == 0xC, "refCount sits at 0xC");

struct Functionc5aa10Ptr {
    Functionc5aa10Ref* ptr;
};

// Decrements the reference counters and deletes the referenced object when refCount reaches zero.
void Functionc5aa10(Functionc5aa10Ptr* self);  // compared: 0xc5aa10
