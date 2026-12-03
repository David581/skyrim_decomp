// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x830250 (unmapped/support/Function_830250): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_849830, Sub_849830: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Sub_849830
{
    virtual ~Sub_849830() noexcept {}
};

static_assert(sizeof(Sub_849830) == 0x8, "Sub_849830 size");

class Function_849830 : public Sub_849830
{
public:
    Function_849830();  // emits implicit virtual scalar deleting destructor compared at 0x849830

    Sub_849830 m0;
    Sub_849830 m1;
    Sub_849830 m2;
    Sub_849830 m3;
    Sub_849830 m4;
};

static_assert(sizeof(Function_849830) == 0x30, "Function_849830 size");
