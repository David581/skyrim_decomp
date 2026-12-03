// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x85e5d0 (unmapped/support/Function_85e5d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_8bf900, SubA_8bf900, SubB_8bf900, SubC_8bf900: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct SubA_8bf900
{
    virtual ~SubA_8bf900() noexcept {}
};

static_assert(sizeof(SubA_8bf900) == 0x8, "SubA_8bf900 size");

struct SubB_8bf900
{
    virtual ~SubB_8bf900() noexcept {}
};

static_assert(sizeof(SubB_8bf900) == 0x8, "SubB_8bf900 size");

struct SubC_8bf900
{
    virtual ~SubC_8bf900() noexcept {}
};

static_assert(sizeof(SubC_8bf900) == 0x8, "SubC_8bf900 size");

class Function_8bf900 : public SubA_8bf900
{
public:
    Function_8bf900();  // emits implicit virtual scalar deleting destructor compared at 0x8bf900

    SubB_8bf900 m0;  // 08
    SubC_8bf900 m1;  // 10
};

static_assert(sizeof(Function_8bf900) == 0x18, "Function_8bf900 size");
