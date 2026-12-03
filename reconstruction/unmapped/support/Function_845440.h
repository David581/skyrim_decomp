// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x830250 (unmapped/support/Function_830250): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_845440, Sub_845440: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Sub_845440
{
    virtual ~Sub_845440() noexcept {}
};

static_assert(sizeof(Sub_845440) == 0x8, "Sub_845440 size");

class Function_845440 : public Sub_845440
{
public:
    Function_845440();  // emits implicit virtual scalar deleting destructor compared at 0x845440

    Sub_845440 m0;
    Sub_845440 m1;
    Sub_845440 m2;
    Sub_845440 m3;
    Sub_845440 m4;
};

static_assert(sizeof(Function_845440) == 0x30, "Function_845440 size");
