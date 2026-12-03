// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_85e5d0, SubA_85e5d0, SubB_85e5d0, SubC_85e5d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SubA_85e5d0
{
    virtual ~SubA_85e5d0() noexcept {}
};
static_assert(sizeof(SubA_85e5d0) == 0x8, "SubA_85e5d0 size");

struct SubB_85e5d0
{
    virtual ~SubB_85e5d0() noexcept {}
};
static_assert(sizeof(SubB_85e5d0) == 0x8, "SubB_85e5d0 size");

struct SubC_85e5d0
{
    virtual ~SubC_85e5d0() noexcept {}
};
static_assert(sizeof(SubC_85e5d0) == 0x8, "SubC_85e5d0 size");

class Function_85e5d0 : public SubA_85e5d0
{
public:
    Function_85e5d0();  // emits implicit virtual scalar deleting destructor compared at 0x85e5d0

    SubB_85e5d0 m0;  // 08
    SubC_85e5d0 m1;  // 10
};
static_assert(sizeof(Function_85e5d0) == 0x18, "Function_85e5d0 size");
