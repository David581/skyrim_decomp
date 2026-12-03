// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x85e5d0 (unmapped/support/Function_85e5d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_88f860, SubA_88f860, SubB_88f860, SubC_88f860: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct SubA_88f860
{
    virtual ~SubA_88f860() noexcept {}
};

static_assert(sizeof(SubA_88f860) == 0x8, "SubA_88f860 size");

struct SubB_88f860
{
    virtual ~SubB_88f860() noexcept {}
};

static_assert(sizeof(SubB_88f860) == 0x8, "SubB_88f860 size");

struct SubC_88f860
{
    virtual ~SubC_88f860() noexcept {}
};

static_assert(sizeof(SubC_88f860) == 0x8, "SubC_88f860 size");

class Function_88f860 : public SubA_88f860
{
public:
    Function_88f860();  // emits implicit virtual scalar deleting destructor compared at 0x88f860

    SubB_88f860 m0;  // 08
    SubC_88f860 m1;  // 10
};

static_assert(sizeof(Function_88f860) == 0x18, "Function_88f860 size");
