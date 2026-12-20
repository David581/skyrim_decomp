// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Tablec830f0, Flagc830f0: STANDIN GUESS(low)
// fn0, fn1, fn2, fn3, flag20, flag21, value, Fn0c830f0, Fn1c830f0, Fn2c830f0, Fn3c830f0, Functionc830f0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// One-byte flag assigned from a bool.
class Flagc830f0 {
public:
    Flagc830f0& operator=(bool flag)
    {
        value = static_cast<std::uint8_t>(flag);
        return *this;
    }

private:
    std::uint8_t value;
};

struct Tablec830f0 {
    void (*fn0)();
    void (*fn1)();
    void (*fn2)();
    void (*fn3)();
    Flagc830f0 flag20;
    Flagc830f0 flag21;
};
static_assert(offsetof(Tablec830f0, flag20) == 0x20, "flag20 sits at 0x20");
static_assert(offsetof(Tablec830f0, flag21) == 0x21, "flag21 sits at 0x21");

extern void Fn0c830f0();
extern void Fn1c830f0();
extern void Fn2c830f0();
extern void Fn3c830f0();

// Populates the callback table entries and sets flag20 and clears flag21.
void Functionc830f0(Tablec830f0* table);  // compared: 0xc830f0
