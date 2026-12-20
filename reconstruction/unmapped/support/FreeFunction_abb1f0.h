// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functionabb1f0, Functionabb1f0Obj, Functionabb1f0Open, unk08, handle, Slot00, Slot04: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

std::intptr_t Functionabb1f0Open(std::int32_t domain, std::int32_t type, std::int32_t proto);

class Functionabb1f0Obj {
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;

    std::uint8_t unk08[0x38];
    std::intptr_t handle;
};
static_assert(offsetof(Functionabb1f0Obj, handle) == 0x40, "handle sits at 0x40");

// Calls slot 4, opens a handle, stores it, and returns true if invalid (-1).
int Functionabb1f0(Functionabb1f0Obj* self);  // compared: 0xabb1f0
