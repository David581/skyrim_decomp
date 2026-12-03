// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x830250 (unmapped/support/Function_830250): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_843370, Sub_843370: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Sub_843370
{
    virtual ~Sub_843370() noexcept {}
};

static_assert(sizeof(Sub_843370) == 0x8, "Sub_843370 size");

class Function_843370 : public Sub_843370
{
public:
    Function_843370();  // emits implicit virtual scalar deleting destructor compared at 0x843370

    Sub_843370 m0;
    Sub_843370 m1;
    Sub_843370 m2;
    Sub_843370 m3;
    Sub_843370 m4;
};

static_assert(sizeof(Function_843370) == 0x30, "Function_843370 size");
