// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MovementMessageSetStaticPath, Function121b0d0: GUESS(low)
// MovementVirtualTarget, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10: GUESS(low)
// unk00, unk08, flag10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MovementVirtualTarget
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot10(std::uint8_t a_flag);  // 10
};

class MovementMessageSetStaticPath
{
public:
    void Function121b0d0(MovementVirtualTarget* a_target);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t  flag10; // 10
};
static_assert(offsetof(MovementMessageSetStaticPath, flag10) == 0x10, "MovementMessageSetStaticPath::flag10");
