// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x830250 (unmapped/support/Function_830250): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_832680, Sub_832680: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Sub_832680
{
    virtual ~Sub_832680() noexcept {}
};

static_assert(sizeof(Sub_832680) == 0x8, "Sub_832680 size");

class Function_832680 : public Sub_832680
{
public:
    Function_832680();  // emits implicit virtual scalar deleting destructor compared at 0x832680

    Sub_832680 m0;
    Sub_832680 m1;
    Sub_832680 m2;
    Sub_832680 m3;
    Sub_832680 m4;
};

static_assert(sizeof(Function_832680) == 0x30, "Function_832680 size");
