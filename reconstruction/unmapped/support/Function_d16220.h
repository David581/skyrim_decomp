// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0xc79300 (unmapped/support/Function_c79300): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_d16220, BaseA_d16220, BaseB_d16220, unk00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct BaseA_d16220
{
    BaseA_d16220();
    virtual void SlotA();

    std::uint8_t unk00[0x18];
};

static_assert(sizeof(BaseA_d16220) == 0x20, "BaseA size");

struct BaseB_d16220
{
    virtual void SlotB();
};

class Function_d16220 : public BaseA_d16220, public BaseB_d16220
{
public:
    Function_d16220();  // compared: 0xd16220
    virtual void SlotA() override;
    virtual void SlotB() override;
};
