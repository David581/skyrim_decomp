// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x830250 (unmapped/support/Function_830250): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_83ea60, Sub_83ea60: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Sub_83ea60
{
    virtual ~Sub_83ea60() noexcept {}
};

static_assert(sizeof(Sub_83ea60) == 0x8, "Sub_83ea60 size");

class Function_83ea60 : public Sub_83ea60
{
public:
    Function_83ea60();  // emits implicit virtual scalar deleting destructor compared at 0x83ea60

    Sub_83ea60 m0;
    Sub_83ea60 m1;
    Sub_83ea60 m2;
    Sub_83ea60 m3;
    Sub_83ea60 m4;
};

static_assert(sizeof(Function_83ea60) == 0x30, "Function_83ea60 size");
