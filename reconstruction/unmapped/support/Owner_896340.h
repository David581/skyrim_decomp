// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0x85d820 (unmapped/support/Owner_85d820): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function896340, Owner_896340, Member896340, Func89d8a0, unk00, member1E8: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Member896340
{
    std::uint64_t unk00;
};

struct Owner_896340
{
    std::uint32_t Func89d8a0();
    static Member896340* Function896340(Owner_896340* a_self, std::uint32_t a_id);  // compared: 0x896340

    std::uint8_t unk00[0x1E8];
    Member896340 member1E8;
};

static_assert(offsetof(Owner_896340, member1E8) == 0x1E8, "Owner_896340::member1E8 offset");
