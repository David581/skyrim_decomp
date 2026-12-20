// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ArrayOfTuplesImplementation: STANDIN EXE_RTTI
// ArrayOfTuplesImplementation::Unk_03: GUESS(low)
// Functionc625f0Target, Slot00, Slot01, Slot02, Slot03, unk00, unk10, unk18: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class Functionc625f0Target {
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03(std::uint32_t scaled, float z, std::uint32_t orig) = 0;
};

struct ArrayOfTuplesImplementation {
    std::uint8_t unk00[0x10];
    Functionc625f0Target* unk10;
    std::uint32_t unk18;

    void Unk_03(std::uint32_t value, float z);  // compared: 0xc625f0
};
static_assert(offsetof(ArrayOfTuplesImplementation, unk10) == 0x10, "unk10 sits at 0x10");
static_assert(offsetof(ArrayOfTuplesImplementation, unk18) == 0x18, "unk18 sits at 0x18");

// Dispatches target virtual slot 3 with value scaled by unk18.
