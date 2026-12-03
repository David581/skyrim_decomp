// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_c79300, BaseA_c79300, BaseB_c79300, unk00: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct BaseA_c79300
{
    BaseA_c79300();
    virtual void SlotA();

    std::uint8_t unk00[0x18];
};
static_assert(sizeof(BaseA_c79300) == 0x20, "BaseA size");

struct BaseB_c79300
{
    virtual void SlotB();
};

class Function_c79300 : public BaseA_c79300, public BaseB_c79300
{
public:
    Function_c79300();  // compared: 0xc79300
    virtual void SlotA() override;
    virtual void SlotB() override;
};
