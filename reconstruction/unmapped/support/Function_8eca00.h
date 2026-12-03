// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x85e5d0 (unmapped/support/Function_85e5d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_8eca00, SubA_8eca00, SubB_8eca00, SubC_8eca00: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct SubA_8eca00
{
    virtual ~SubA_8eca00() noexcept {}
};

static_assert(sizeof(SubA_8eca00) == 0x8, "SubA_8eca00 size");

struct SubB_8eca00
{
    virtual ~SubB_8eca00() noexcept {}
};

static_assert(sizeof(SubB_8eca00) == 0x8, "SubB_8eca00 size");

struct SubC_8eca00
{
    virtual ~SubC_8eca00() noexcept {}
};

static_assert(sizeof(SubC_8eca00) == 0x8, "SubC_8eca00 size");

class Function_8eca00 : public SubA_8eca00
{
public:
    Function_8eca00();  // emits implicit virtual scalar deleting destructor compared at 0x8eca00

    SubB_8eca00 m0;  // 08
    SubC_8eca00 m1;  // 10
};

static_assert(sizeof(Function_8eca00) == 0x18, "Function_8eca00 size");
