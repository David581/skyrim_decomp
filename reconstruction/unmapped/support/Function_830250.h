// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_830250, Sub_830250: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Sub_830250
{
    virtual ~Sub_830250() noexcept {}
};
static_assert(sizeof(Sub_830250) == 0x8, "Sub_830250 size");

class Function_830250 : public Sub_830250
{
public:
    Function_830250();  // emits implicit virtual scalar deleting destructor compared at 0x830250

    Sub_830250 m0;
    Sub_830250 m1;
    Sub_830250 m2;
    Sub_830250 m3;
    Sub_830250 m4;
};
static_assert(sizeof(Function_830250) == 0x30, "Function_830250 size");
