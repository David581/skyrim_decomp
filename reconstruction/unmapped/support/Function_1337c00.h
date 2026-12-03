// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position. Stamped as a twin of exemplar 0x1282840 (unmapped/support/Function_1282840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_1337c00, Base1337c00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <functional>

class Base1337c00
{
public:
    virtual ~Base1337c00();

    std::uint8_t unk08[0x40];  // 08
};

static_assert(sizeof(Base1337c00) == 0x48, "Base1337c00 size");

class Function_1337c00 : public Base1337c00
{
public:
    Function_1337c00();  // emits implicit virtual scalar deleting destructor compared at 0x1337c00

    std::function<void()> callback;  // 48
};

static_assert(sizeof(Function_1337c00) == 0x88, "Function_1337c00 size");
