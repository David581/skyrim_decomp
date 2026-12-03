// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_1282840, Base1282840, Function_1282840::dtor_deleting: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <functional>

class Base1282840
{
public:
    virtual ~Base1282840();

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(Base1282840) == 0x48, "Base1282840 size");

class Function_1282840 : public Base1282840
{
public:
    Function_1282840();  // emits implicit virtual scalar deleting destructor compared at 0x1282840

    std::function<void()> callback;  // 48
};
static_assert(sizeof(Function_1282840) == 0x88, "Function_1282840 size");
