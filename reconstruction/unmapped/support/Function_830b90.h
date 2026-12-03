// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x830250 (unmapped/support/Function_830250): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_830b90, Sub_830b90: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Sub_830b90
{
    virtual ~Sub_830b90() noexcept {}
};

static_assert(sizeof(Sub_830b90) == 0x8, "Sub_830b90 size");

class Function_830b90 : public Sub_830b90
{
public:
    Function_830b90();  // emits implicit virtual scalar deleting destructor compared at 0x830b90

    Sub_830b90 m0;
    Sub_830b90 m1;
    Sub_830b90 m2;
    Sub_830b90 m3;
    Sub_830b90 m4;
};

static_assert(sizeof(Function_830b90) == 0x30, "Function_830b90 size");
