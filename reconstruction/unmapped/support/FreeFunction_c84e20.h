// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Tablec84e20, Flagc84e20: STANDIN GUESS(low)
// fn0, fn1, fn2, fn3, flag20, flag21, value, Fn0c84e20, Fn1c84e20, Fn2c84e20, Fn3c84e20, Functionc84e20: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// One-byte flag assigned from a bool.
class Flagc84e20 {
public:
    Flagc84e20& operator=(bool flag)
    {
        value = static_cast<std::uint8_t>(flag);
        return *this;
    }

private:
    std::uint8_t value;
};

struct Tablec84e20 {
    void (*fn0)();
    void (*fn1)();
    void (*fn2)();
    void (*fn3)();
    Flagc84e20 flag20;
    Flagc84e20 flag21;
};
static_assert(offsetof(Tablec84e20, flag20) == 0x20, "flag20 sits at 0x20");
static_assert(offsetof(Tablec84e20, flag21) == 0x21, "flag21 sits at 0x21");

extern void Fn0c84e20();
extern void Fn1c84e20();
extern void Fn2c84e20();
extern void Fn3c84e20();

// Populates the callback table entries and sets flag20 and clears flag21.
void Functionc84e20(Tablec84e20* table);  // compared: 0xc84e20
