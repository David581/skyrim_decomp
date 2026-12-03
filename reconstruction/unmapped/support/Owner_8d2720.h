// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0x85d820 (unmapped/support/Owner_85d820): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function8d2720, Owner_8d2720, Member8d2720, Func8d71e0, unk00, member1E8: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Member8d2720
{
    std::uint64_t unk00;
};

struct Owner_8d2720
{
    std::uint32_t Func8d71e0();
    static Member8d2720* Function8d2720(Owner_8d2720* a_self, std::uint32_t a_id);  // compared: 0x8d2720

    std::uint8_t unk00[0x1E8];
    Member8d2720 member1E8;
};

static_assert(offsetof(Owner_8d2720, member1E8) == 0x1E8, "Owner_8d2720::member1E8 offset");
