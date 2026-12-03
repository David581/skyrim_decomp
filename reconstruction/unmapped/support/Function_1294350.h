// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position. Stamped as a twin of exemplar 0x1282840 (unmapped/support/Function_1282840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_1294350, Base1294350: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <functional>

class Base1294350
{
public:
    virtual ~Base1294350();

    std::uint8_t unk08[0x40];  // 08
};

static_assert(sizeof(Base1294350) == 0x48, "Base1294350 size");

class Function_1294350 : public Base1294350
{
public:
    Function_1294350();  // emits implicit virtual scalar deleting destructor compared at 0x1294350

    std::function<void()> callback;  // 48
};

static_assert(sizeof(Function_1294350) == 0x88, "Function_1294350 size");
