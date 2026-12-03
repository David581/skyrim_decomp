// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x85e5d0 (unmapped/support/Function_85e5d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_893970, SubA_893970, SubB_893970, SubC_893970: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct SubA_893970
{
    virtual ~SubA_893970() noexcept {}
};

static_assert(sizeof(SubA_893970) == 0x8, "SubA_893970 size");

struct SubB_893970
{
    virtual ~SubB_893970() noexcept {}
};

static_assert(sizeof(SubB_893970) == 0x8, "SubB_893970 size");

struct SubC_893970
{
    virtual ~SubC_893970() noexcept {}
};

static_assert(sizeof(SubC_893970) == 0x8, "SubC_893970 size");

class Function_893970 : public SubA_893970
{
public:
    Function_893970();  // emits implicit virtual scalar deleting destructor compared at 0x893970

    SubB_893970 m0;  // 08
    SubC_893970 m1;  // 10
};

static_assert(sizeof(Function_893970) == 0x18, "Function_893970 size");
