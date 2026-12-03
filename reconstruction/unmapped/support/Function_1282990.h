// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position. Stamped as a twin of exemplar 0x1282840 (unmapped/support/Function_1282840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_1282990, Base1282990: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <functional>

class Base1282990
{
public:
    virtual ~Base1282990();

    std::uint8_t unk08[0x40];  // 08
};

static_assert(sizeof(Base1282990) == 0x48, "Base1282990 size");

class Function_1282990 : public Base1282990
{
public:
    Function_1282990();  // emits implicit virtual scalar deleting destructor compared at 0x1282990

    std::function<void()> callback;  // 48
};

static_assert(sizeof(Function_1282990) == 0x88, "Function_1282990 size");
