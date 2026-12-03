// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x85e5d0 (unmapped/support/Function_85e5d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_893e30, SubA_893e30, SubB_893e30, SubC_893e30: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct SubA_893e30
{
    virtual ~SubA_893e30() noexcept {}
};

static_assert(sizeof(SubA_893e30) == 0x8, "SubA_893e30 size");

struct SubB_893e30
{
    virtual ~SubB_893e30() noexcept {}
};

static_assert(sizeof(SubB_893e30) == 0x8, "SubB_893e30 size");

struct SubC_893e30
{
    virtual ~SubC_893e30() noexcept {}
};

static_assert(sizeof(SubC_893e30) == 0x8, "SubC_893e30 size");

class Function_893e30 : public SubA_893e30
{
public:
    Function_893e30();  // emits implicit virtual scalar deleting destructor compared at 0x893e30

    SubB_893e30 m0;  // 08
    SubC_893e30 m1;  // 10
};

static_assert(sizeof(Function_893e30) == 0x18, "Function_893e30 size");
