// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// DispatchTablecc33b0, Flagcc33b0: STANDIN GUESS(low)
// Fn0cc33b0, Fn1cc33b0, Fn2cc33b0, Fn3cc33b0, fn0, fn1, fn2, fn3, flagA, flagB, value, Functioncc33b0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// One-byte flag assigned from a bool.
class Flagcc33b0 {
public:
    Flagcc33b0& operator=(bool flag)
    {
        value = static_cast<std::uint8_t>(flag);
        return *this;
    }

private:
    std::uint8_t value;
};

struct DispatchTablecc33b0 {
    void (*fn0)();
    void (*fn1)();
    void (*fn2)();
    void (*fn3)();
    Flagcc33b0 flagA;
    Flagcc33b0 flagB;
};
static_assert(offsetof(DispatchTablecc33b0, flagA) == 0x20, "flagA sits at 0x20");
static_assert(offsetof(DispatchTablecc33b0, flagB) == 0x21, "flagB sits at 0x21");

extern void Fn0cc33b0();
extern void Fn1cc33b0();
extern void Fn2cc33b0();
extern void Fn3cc33b0();

// Populates the four function pointers and clears both flags.
void Functioncc33b0(DispatchTablecc33b0* table);  // compared: 0xcc33b0
