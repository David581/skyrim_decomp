// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position. Stamped as a twin of exemplar 0x1282840 (unmapped/support/Function_1282840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_12c90c0, Base12c90c0: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <functional>

class Base12c90c0
{
public:
    virtual ~Base12c90c0();

    std::uint8_t unk08[0x40];  // 08
};

static_assert(sizeof(Base12c90c0) == 0x48, "Base12c90c0 size");

class Function_12c90c0 : public Base12c90c0
{
public:
    Function_12c90c0();  // emits implicit virtual scalar deleting destructor compared at 0x12c90c0

    std::function<void()> callback;  // 48
};

static_assert(sizeof(Function_12c90c0) == 0x88, "Function_12c90c0 size");
