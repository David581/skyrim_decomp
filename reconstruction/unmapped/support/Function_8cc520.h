// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x85e5d0 (unmapped/support/Function_85e5d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_8cc520, SubA_8cc520, SubB_8cc520, SubC_8cc520: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct SubA_8cc520
{
    virtual ~SubA_8cc520() noexcept {}
};

static_assert(sizeof(SubA_8cc520) == 0x8, "SubA_8cc520 size");

struct SubB_8cc520
{
    virtual ~SubB_8cc520() noexcept {}
};

static_assert(sizeof(SubB_8cc520) == 0x8, "SubB_8cc520 size");

struct SubC_8cc520
{
    virtual ~SubC_8cc520() noexcept {}
};

static_assert(sizeof(SubC_8cc520) == 0x8, "SubC_8cc520 size");

class Function_8cc520 : public SubA_8cc520
{
public:
    Function_8cc520();  // emits implicit virtual scalar deleting destructor compared at 0x8cc520

    SubB_8cc520 m0;  // 08
    SubC_8cc520 m1;  // 10
};

static_assert(sizeof(Function_8cc520) == 0x18, "Function_8cc520 size");
