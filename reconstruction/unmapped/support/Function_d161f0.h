// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0xc79300 (unmapped/support/Function_c79300): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_d161f0, BaseA_d161f0, BaseB_d161f0, unk00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct BaseA_d161f0
{
    BaseA_d161f0();
    virtual void SlotA();

    std::uint8_t unk00[0x18];
};

static_assert(sizeof(BaseA_d161f0) == 0x20, "BaseA size");

struct BaseB_d161f0
{
    virtual void SlotB();
};

class Function_d161f0 : public BaseA_d161f0, public BaseB_d161f0
{
public:
    Function_d161f0();  // compared: 0xd161f0
    virtual void SlotA() override;
    virtual void SlotB() override;
};
