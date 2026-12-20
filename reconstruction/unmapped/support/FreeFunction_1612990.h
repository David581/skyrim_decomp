// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function1612990, Function1612990Item, Function1612990State, unk00, unk58, unk60, unk68, unk70, Slot00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class Function1612990Item {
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
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void* Slot17() = 0;
};

struct Function1612990State {
    std::uint8_t unk00[0x58];
    Function1612990Item** unk58;
    Function1612990Item** unk60;
    std::uint8_t unk68[0x8];
    std::int32_t unk70;
};
static_assert(offsetof(Function1612990State, unk58) == 0x58, "unk58 sits at 0x58");
static_assert(offsetof(Function1612990State, unk60) == 0x60, "unk60 sits at 0x60");
static_assert(offsetof(Function1612990State, unk70) == 0x70, "unk70 sits at 0x70");

// Returns slot 17 result of the selected item when index is in range, otherwise null.
void* Function1612990(const Function1612990State* self);  // compared: 0x1612990
