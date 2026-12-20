// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// UI_ScrollingList: STANDIN EXE_RTTI; UI_ScrollingList
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot20, Slot21, Slot22, Slot23, unk08, start, length, unk80, dirty, StepBack: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class UI_ScrollingList
{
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
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23(std::int32_t newLength, std::int32_t newEnd);  // vtable +0xB8

    // Decrements length (or start if length would underflow), marks dirty, and notifies slot 23.
    void StepBack();  // compared: 0x161a890

    std::uint8_t unk08[0x70];
    std::int32_t start;
    std::int32_t length;
    std::uint8_t unk80[0x1A];
    std::uint8_t dirty;
};
static_assert(offsetof(UI_ScrollingList, start) == 0x78, "start sits at 0x78");
static_assert(offsetof(UI_ScrollingList, length) == 0x7C, "length sits at 0x7C");
static_assert(offsetof(UI_ScrollingList, dirty) == 0x9A, "dirty sits at 0x9A");
