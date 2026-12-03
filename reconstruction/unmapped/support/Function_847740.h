// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x830250 (unmapped/support/Function_830250): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_847740, Sub_847740: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Sub_847740
{
    virtual ~Sub_847740() noexcept {}
};

static_assert(sizeof(Sub_847740) == 0x8, "Sub_847740 size");

class Function_847740 : public Sub_847740
{
public:
    Function_847740();  // emits implicit virtual scalar deleting destructor compared at 0x847740

    Sub_847740 m0;
    Sub_847740 m1;
    Sub_847740 m2;
    Sub_847740 m3;
    Sub_847740 m4;
};

static_assert(sizeof(Function_847740) == 0x30, "Function_847740 size");
