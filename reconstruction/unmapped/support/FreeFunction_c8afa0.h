// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// DispatchTablec8afa0, Flagc8afa0: STANDIN GUESS(low)
// Fn0c8afa0, Fn1c8afa0, Fn2c8afa0, Fn3c8afa0, fn0, fn1, fn2, fn3, flagA, flagB, value, Functionc8afa0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// One-byte flag assigned from a bool.
class Flagc8afa0 {
public:
    Flagc8afa0& operator=(bool flag)
    {
        value = static_cast<std::uint8_t>(flag);
        return *this;
    }

private:
    std::uint8_t value;
};

struct DispatchTablec8afa0 {
    void (*fn0)();
    void (*fn1)();
    void (*fn2)();
    void (*fn3)();
    Flagc8afa0 flagA;
    Flagc8afa0 flagB;
};
static_assert(offsetof(DispatchTablec8afa0, flagA) == 0x20, "flagA sits at 0x20");
static_assert(offsetof(DispatchTablec8afa0, flagB) == 0x21, "flagB sits at 0x21");

extern void Fn0c8afa0();
extern void Fn1c8afa0();
extern void Fn2c8afa0();
extern void Fn3c8afa0();

// Populates the four function pointers and sets both flags to true.
void Functionc8afa0(DispatchTablec8afa0* table);  // compared: 0xc8afa0
