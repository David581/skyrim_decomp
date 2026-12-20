// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Sizing__mpSizer: STANDIN EXE_RTTI; Sizing::mpSizer
// Sizing__mpSizer::Unk_08: GUESS(low)
// Function15f92e0Payload, unk00, unk04, unk08, unk0C, unk10, unk14, unk18, Slot00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Function15f92e0Payload {
    std::uint32_t unk00;
    float unk04;
    float unk08;
    float unk0C;
};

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
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;

    std::uint8_t unk08[0x4];
    std::uint32_t unk0C;
    float unk10;
    float unk14;
    float unk18;

    void Unk_08(const Function15f92e0Payload* payload);  // compared: 0x15f92e0
};
static_assert(offsetof(Sizing__mpSizer, unk0C) == 0xC, "unk0C sits at 0xC");
static_assert(offsetof(Sizing__mpSizer, unk10) == 0x10, "unk10 sits at 0x10");
static_assert(offsetof(Sizing__mpSizer, unk14) == 0x14, "unk14 sits at 0x14");
static_assert(offsetof(Sizing__mpSizer, unk18) == 0x18, "unk18 sits at 0x18");

// Copies four fields from payload into self and dispatches virtual slot 22.
