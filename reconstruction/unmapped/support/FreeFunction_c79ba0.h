// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Tablec79ba0, Flagc79ba0: STANDIN GUESS(low)
// fn0, fn1, fn2, fn3, flag20, flag21, value, Fn0c79ba0, Fn1c79ba0, Fn2c79ba0, Fn3c79ba0, Functionc79ba0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// One-byte flag assigned from a bool.
class Flagc79ba0 {
public:
    Flagc79ba0& operator=(bool flag)
    {
        value = static_cast<std::uint8_t>(flag);
        return *this;
    }

private:
    std::uint8_t value;
};

struct Tablec79ba0 {
    void (*fn0)();
    void (*fn1)();
    void (*fn2)();
    void (*fn3)();
    Flagc79ba0 flag20;
    Flagc79ba0 flag21;
};
static_assert(offsetof(Tablec79ba0, flag20) == 0x20, "flag20 sits at 0x20");
static_assert(offsetof(Tablec79ba0, flag21) == 0x21, "flag21 sits at 0x21");

extern void Fn0c79ba0();
extern void Fn1c79ba0();
extern void Fn2c79ba0();
extern void Fn3c79ba0();

// Populates the callback table entries and clears both flags.
void Functionc79ba0(Tablec79ba0* table);  // compared: 0xc79ba0
