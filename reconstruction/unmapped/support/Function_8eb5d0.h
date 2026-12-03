// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x8ea520 (unmapped/support/Function_8ea520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_8eb5d0, Function8eb5d0, Helper8d9df0, Helper8f0c90, Helper8db940, Helper8d8fd0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

void Helper8d9df0(void* a_self, void* a_buf);

void Helper8f0c90(void* a_member, void* a_buf);

void Helper8db940(void* a_member, void* a_buf);

void Helper8d8fd0(void* a_self);

class Function_8eb5d0
{
public:
    void Function8eb5d0(void* a_buf);  // compared: 0x8eb5d0

    std::uint8_t unk00[0x14];
    std::uint32_t state14;
    std::uint8_t unk18[0x20];
    std::uint64_t member38;
    std::uint64_t unk40;
    std::uint64_t member48;
};

static_assert(offsetof(Function_8eb5d0, state14) == 0x14, "state14 offset");

static_assert(offsetof(Function_8eb5d0, member38) == 0x38, "member38 offset");

static_assert(offsetof(Function_8eb5d0, member48) == 0x48, "member48 offset");
