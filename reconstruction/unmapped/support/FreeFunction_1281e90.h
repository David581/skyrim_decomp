// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Obj1281e90, Holder1281e90: STANDIN GUESS(low)
// unk00, ptr, Invoke, Release1281e90, Function1281e90: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj1281e90
{
    std::uint8_t unk00[0x10];
    std::uint8_t inner;
};
static_assert(offsetof(Obj1281e90, inner) == 0x10, "inner sits at 0x10");

void Release1281e90(void* inner);

struct Holder1281e90
{
    Obj1281e90* ptr;

    // noexcept: target exception data has a terminate state covering this call.
    void Invoke() const noexcept
    {
        if (ptr != nullptr)
        {
            Release1281e90(&ptr->inner);
        }
    }
    // Releases the inner member of the held object when non-null.
    ~Holder1281e90();  // compared: 0x1281e90
};
