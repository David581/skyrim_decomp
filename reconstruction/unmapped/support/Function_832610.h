// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x830250 (unmapped/support/Function_830250): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_832610, Sub_832610: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Sub_832610
{
    virtual ~Sub_832610() noexcept {}
};

static_assert(sizeof(Sub_832610) == 0x8, "Sub_832610 size");

class Function_832610 : public Sub_832610
{
public:
    Function_832610();  // emits implicit virtual scalar deleting destructor compared at 0x832610

    Sub_832610 m0;
    Sub_832610 m1;
    Sub_832610 m2;
    Sub_832610 m3;
    Sub_832610 m4;
};

static_assert(sizeof(Function_832610) == 0x30, "Function_832610 size");
