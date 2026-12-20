// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Sizing__mpSizer: STANDIN EXE_RTTI; Sizing::mpSizer
// Sizing__mpSizer::Unk_13: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

class Sizing__mpSizer {
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14(float a, float b, std::uint32_t c, std::uint32_t d, std::uint32_t e) = 0;

    void Unk_13(std::uint32_t value);  // compared: 0x15f9840
};

// Forwards a call to virtual slot 14 with zeroed floating-point and trailing arguments.
