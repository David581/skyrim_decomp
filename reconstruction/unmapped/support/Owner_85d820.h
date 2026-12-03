// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function85d820, Owner_85d820, Member85d820, Func8610a0, unk00, member1E8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Member85d820
{
    std::uint64_t unk00;
};

struct Owner_85d820
{
    std::uint32_t Func8610a0();
    static Member85d820* Function85d820(Owner_85d820* a_self, std::uint32_t a_id);  // compared: 0x85d820

    std::uint8_t unk00[0x1E8];
    Member85d820 member1E8;
};
static_assert(offsetof(Owner_85d820, member1E8) == 0x1E8, "Owner_85d820::member1E8 offset");
