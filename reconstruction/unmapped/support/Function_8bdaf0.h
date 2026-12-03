// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x85e5d0 (unmapped/support/Function_85e5d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_8bdaf0, SubA_8bdaf0, SubB_8bdaf0, SubC_8bdaf0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct SubA_8bdaf0
{
    virtual ~SubA_8bdaf0() noexcept {}
};

static_assert(sizeof(SubA_8bdaf0) == 0x8, "SubA_8bdaf0 size");

struct SubB_8bdaf0
{
    virtual ~SubB_8bdaf0() noexcept {}
};

static_assert(sizeof(SubB_8bdaf0) == 0x8, "SubB_8bdaf0 size");

struct SubC_8bdaf0
{
    virtual ~SubC_8bdaf0() noexcept {}
};

static_assert(sizeof(SubC_8bdaf0) == 0x8, "SubC_8bdaf0 size");

class Function_8bdaf0 : public SubA_8bdaf0
{
public:
    Function_8bdaf0();  // emits implicit virtual scalar deleting destructor compared at 0x8bdaf0

    SubB_8bdaf0 m0;  // 08
    SubC_8bdaf0 m1;  // 10
};

static_assert(sizeof(Function_8bdaf0) == 0x18, "Function_8bdaf0 size");
