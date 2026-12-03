// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x830250 (unmapped/support/Function_830250): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_84a0b0, Sub_84a0b0: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Sub_84a0b0
{
    virtual ~Sub_84a0b0() noexcept {}
};

static_assert(sizeof(Sub_84a0b0) == 0x8, "Sub_84a0b0 size");

class Function_84a0b0 : public Sub_84a0b0
{
public:
    Function_84a0b0();  // emits implicit virtual scalar deleting destructor compared at 0x84a0b0

    Sub_84a0b0 m0;
    Sub_84a0b0 m1;
    Sub_84a0b0 m2;
    Sub_84a0b0 m3;
    Sub_84a0b0 m4;
};

static_assert(sizeof(Function_84a0b0) == 0x30, "Function_84a0b0 size");
