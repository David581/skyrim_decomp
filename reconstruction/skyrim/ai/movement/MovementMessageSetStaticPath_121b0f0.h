// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MovementMessageSetStaticPath, Function121b0f0, unk00, unk08, unk10: GUESS(low)
// MovementStaticPathSink, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MovementStaticPathSink
{
public:
    virtual void Slot00();  // slot 00
    virtual void Slot01();  // slot 01
    virtual void Slot02();  // slot 02
    virtual void Slot03();  // slot 03
    virtual void Slot04();  // slot 04
    virtual void Slot05();  // slot 05
    virtual void Slot06();  // slot 06
    virtual void Slot07();  // slot 07
    virtual void Slot08();  // slot 08
    virtual void Slot09();  // slot 09
    virtual void Slot10(void* a_sub);  // slot 10 (offset 0x50)
};

class MovementMessageSetStaticPath
{
public:
    void Function121b0f0(MovementStaticPathSink* a_target);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(offsetof(MovementMessageSetStaticPath, unk10) == 0x10, "MovementMessageSetStaticPath::unk10");
