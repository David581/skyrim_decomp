// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x830250 (unmapped/support/Function_830250): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_8314d0, Sub_8314d0: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Sub_8314d0
{
    virtual ~Sub_8314d0() noexcept {}
};

static_assert(sizeof(Sub_8314d0) == 0x8, "Sub_8314d0 size");

class Function_8314d0 : public Sub_8314d0
{
public:
    Function_8314d0();  // emits implicit virtual scalar deleting destructor compared at 0x8314d0

    Sub_8314d0 m0;
    Sub_8314d0 m1;
    Sub_8314d0 m2;
    Sub_8314d0 m3;
    Sub_8314d0 m4;
};

static_assert(sizeof(Function_8314d0) == 0x30, "Function_8314d0 size");
