// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// DispatchTablec8afe0, Flagc8afe0: STANDIN GUESS(low)
// Fn0c8afe0, Fn1c8afe0, Fn2c8afe0, Fn3c8afe0, fn0, fn1, fn2, fn3, flagA, flagB, value, Functionc8afe0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// One-byte flag assigned from a bool.
class Flagc8afe0 {
public:
    Flagc8afe0& operator=(bool flag)
    {
        value = static_cast<std::uint8_t>(flag);
        return *this;
    }

private:
    std::uint8_t value;
};

struct DispatchTablec8afe0 {
    void (*fn0)();
    void (*fn1)();
    void (*fn2)();
    void (*fn3)();
    Flagc8afe0 flagA;
    Flagc8afe0 flagB;
};
static_assert(offsetof(DispatchTablec8afe0, flagA) == 0x20, "flagA sits at 0x20");
static_assert(offsetof(DispatchTablec8afe0, flagB) == 0x21, "flagB sits at 0x21");

extern void Fn0c8afe0();
extern void Fn1c8afe0();
extern void Fn2c8afe0();
extern void Fn3c8afe0();

// Populates the four function pointers, clears flagA, and sets flagB to true.
void Functionc8afe0(DispatchTablec8afe0* table);  // compared: 0xc8afe0
