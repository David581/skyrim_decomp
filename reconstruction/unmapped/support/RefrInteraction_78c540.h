// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// RefrInteraction: STANDIN EXE_RTTI; RefrInteraction
// Function78c540Base, unk08, unk0C, unk10, unk14, unk18, g_default, Slot00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern const std::uint32_t g_default;

struct Function78c540Base {
    Function78c540Base()
        : unk08(0)
    {
    }

    std::uint32_t unk08;
};

class RefrInteraction : public Function78c540Base {
public:
    // Initializes fields to zero and copies g_default into unk10 and unk14.
    RefrInteraction();  // compared: 0x78c540
    virtual void Slot00();

    std::uint32_t unk0C;
    std::uint32_t unk10;
    std::uint32_t unk14;
    std::uint8_t unk18;
};
static_assert(offsetof(RefrInteraction, unk08) == 0x8, "unk08 sits at 0x8");
static_assert(offsetof(RefrInteraction, unk10) == 0x10, "unk10 sits at 0x10");
static_assert(offsetof(RefrInteraction, unk14) == 0x14, "unk14 sits at 0x14");
static_assert(offsetof(RefrInteraction, unk18) == 0x18, "unk18 sits at 0x18");
