// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x85e5d0 (unmapped/support/Function_85e5d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_8a4250, SubA_8a4250, SubB_8a4250, SubC_8a4250: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct SubA_8a4250
{
    virtual ~SubA_8a4250() noexcept {}
};

static_assert(sizeof(SubA_8a4250) == 0x8, "SubA_8a4250 size");

struct SubB_8a4250
{
    virtual ~SubB_8a4250() noexcept {}
};

static_assert(sizeof(SubB_8a4250) == 0x8, "SubB_8a4250 size");

struct SubC_8a4250
{
    virtual ~SubC_8a4250() noexcept {}
};

static_assert(sizeof(SubC_8a4250) == 0x8, "SubC_8a4250 size");

class Function_8a4250 : public SubA_8a4250
{
public:
    Function_8a4250();  // emits implicit virtual scalar deleting destructor compared at 0x8a4250

    SubB_8a4250 m0;  // 08
    SubC_8a4250 m1;  // 10
};

static_assert(sizeof(Function_8a4250) == 0x18, "Function_8a4250 size");
