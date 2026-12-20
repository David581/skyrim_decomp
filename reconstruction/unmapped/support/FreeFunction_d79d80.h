// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functiond79d80, Functiond79d80Stream, Functiond79d80State, Slot00, Slot14, unk00, stream, unk28, pos, end, cur: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class Functiond79d80Stream {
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
    virtual std::int32_t Slot14(std::int32_t offset, std::int32_t origin) = 0;
};

struct Functiond79d80State {
    std::uint8_t unk00[0x20];
    Functiond79d80Stream* stream;
    std::uint8_t unk28[0x24];
    std::int32_t pos;
    std::int32_t end;
    std::int32_t cur;
};
static_assert(offsetof(Functiond79d80State, stream) == 0x20, "stream sits at 0x20");
static_assert(offsetof(Functiond79d80State, pos) == 0x4C, "pos sits at 0x4C");
static_assert(offsetof(Functiond79d80State, end) == 0x50, "end sits at 0x50");
static_assert(offsetof(Functiond79d80State, cur) == 0x54, "cur sits at 0x54");

// Seeks the underlying stream to the computed offset and resets buffered cursor fields.
void Functiond79d80(Functiond79d80State* self);  // compared: 0xd79d80
