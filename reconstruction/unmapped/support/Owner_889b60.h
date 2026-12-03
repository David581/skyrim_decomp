// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0x85d820 (unmapped/support/Owner_85d820): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function889b60, Owner_889b60, Member889b60, Func889a80, unk00, member1E8: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Member889b60
{
    std::uint64_t unk00;
};

struct Owner_889b60
{
    std::uint32_t Func889a80();
    static Member889b60* Function889b60(Owner_889b60* a_self, std::uint32_t a_id);  // compared: 0x889b60

    std::uint8_t unk00[0x1E8];
    Member889b60 member1E8;
};

static_assert(offsetof(Owner_889b60, member1E8) == 0x1E8, "Owner_889b60::member1E8 offset");
