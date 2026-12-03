// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x85e5d0 (unmapped/support/Function_85e5d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_8a25f0, SubA_8a25f0, SubB_8a25f0, SubC_8a25f0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct SubA_8a25f0
{
    virtual ~SubA_8a25f0() noexcept {}
};

static_assert(sizeof(SubA_8a25f0) == 0x8, "SubA_8a25f0 size");

struct SubB_8a25f0
{
    virtual ~SubB_8a25f0() noexcept {}
};

static_assert(sizeof(SubB_8a25f0) == 0x8, "SubB_8a25f0 size");

struct SubC_8a25f0
{
    virtual ~SubC_8a25f0() noexcept {}
};

static_assert(sizeof(SubC_8a25f0) == 0x8, "SubC_8a25f0 size");

class Function_8a25f0 : public SubA_8a25f0
{
public:
    Function_8a25f0();  // emits implicit virtual scalar deleting destructor compared at 0x8a25f0

    SubB_8a25f0 m0;  // 08
    SubC_8a25f0 m1;  // 10
};

static_assert(sizeof(Function_8a25f0) == 0x18, "Function_8a25f0 size");
