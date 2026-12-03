// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x45f000 (unmapped/support/Function_45f000): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function_494b80, Function494b80, Arg1_494b80, Sub_494b80, Target_494b80, Helper_4964b0, unk00, sub, target: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Target_494b80
{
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
    virtual void Slot0a();
    virtual void Slot0b();
    virtual void Slot0c();
    virtual void Slot0d();
    virtual void Slot0e();
    virtual void Slot0f();
    virtual void Slot10();
    virtual void Slot11();
    virtual bool Slot12();
};

struct Sub_494b80
{
    std::uint8_t unk00[0x8];
    Target_494b80* target;
};

static_assert(offsetof(Sub_494b80, target) == 0x8, "target offset");

struct Arg1_494b80
{
    std::uint64_t unk00;
    Sub_494b80* sub;
};

void Helper_4964b0(void* a_param2, Target_494b80* a_target);

class Function_494b80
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
    virtual void Slot09(Arg1_494b80* a_arg1);

    void Function494b80(Arg1_494b80* a_arg1, void* a_arg2);  // compared: 0x494b80
};
