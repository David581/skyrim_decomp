// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Tablec84de0, Flagc84de0: STANDIN GUESS(low)
// fn0, fn1, fn2, fn3, flag20, flag21, value, Fn0c84de0, Fn1c84de0, Fn2c84de0, Fn3c84de0, Functionc84de0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// One-byte flag assigned from a bool.
class Flagc84de0 {
public:
    Flagc84de0& operator=(bool flag)
    {
        value = static_cast<std::uint8_t>(flag);
        return *this;
    }

private:
    std::uint8_t value;
};

struct Tablec84de0 {
    void (*fn0)();
    void (*fn1)();
    void (*fn2)();
    void (*fn3)();
    Flagc84de0 flag20;
    Flagc84de0 flag21;
};
static_assert(offsetof(Tablec84de0, flag20) == 0x20, "flag20 sits at 0x20");
static_assert(offsetof(Tablec84de0, flag21) == 0x21, "flag21 sits at 0x21");

extern void Fn0c84de0();
extern void Fn1c84de0();
extern void Fn2c84de0();
extern void Fn3c84de0();

// Populates the callback table entries and clears both flags.
void Functionc84de0(Tablec84de0* table);  // compared: 0xc84de0
