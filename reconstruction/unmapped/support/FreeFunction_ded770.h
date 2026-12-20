// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functionded770, Functionded770Target, Functionded770State, Slot00, Slot01, Slot02, Slot03, unk00, unk10, unk18, unk664: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class Functionded770Target {
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03(std::int32_t value, void* a, void* b, std::uint8_t flag) = 0;
};

struct Functionded770State {
    std::uint8_t unk00[0x10];
    Functionded770Target* unk10;
    std::uint8_t unk18[0x64C];
    std::uint8_t unk664;
};
static_assert(offsetof(Functionded770State, unk10) == 0x10, "unk10 sits at 0x10");
static_assert(offsetof(Functionded770State, unk664) == 0x664, "unk664 sits at 0x664");

// Forwards to unk10 virtual slot 3 with sign-extended value and byte flag at 0x664.
void Functionded770(Functionded770State* self, std::int16_t value, void* a, void* b);  // compared: 0xded770
