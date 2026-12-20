// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Sizing__mpSizer: STANDIN EXE_RTTI; Sizing::mpSizer
// Sizing__mpSizer::Unk_14: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07: GUESS(low)
// Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

class Sizing__mpSizer {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16(std::int32_t id, float x, float y, std::int32_t a, std::int32_t b, std::int32_t c);

    void Unk_14(std::int32_t id, std::int32_t value);  // compared: 0x15f9800
};

// Converts value to float and invokes virtual slot 16 with zeroed trailing arguments.
