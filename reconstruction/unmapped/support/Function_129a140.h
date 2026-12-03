// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position. Stamped as a twin of exemplar 0x1282840 (unmapped/support/Function_1282840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_129a140, Base129a140: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <functional>

class Base129a140
{
public:
    virtual ~Base129a140();

    std::uint8_t unk08[0x40];  // 08
};

static_assert(sizeof(Base129a140) == 0x48, "Base129a140 size");

class Function_129a140 : public Base129a140
{
public:
    Function_129a140();  // emits implicit virtual scalar deleting destructor compared at 0x129a140

    std::function<void()> callback;  // 48
};

static_assert(sizeof(Function_129a140) == 0x88, "Function_129a140 size");
