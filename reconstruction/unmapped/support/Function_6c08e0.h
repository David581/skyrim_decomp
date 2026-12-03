// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x21fca0 (unmapped/support/Function_21fca0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_6c08e0, Function6c08e0, Helper_7c6b50, unk00, unk10, val18, unk1c, unk20: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

void Helper_7c6b50(std::uint64_t* a_unk20Ptr, void* a_unk10Ptr, bool a_flag, std::uint64_t a_unk20Val, float* a_out);

class Function_6c08e0
{
public:
    void Function6c08e0(bool a_flag);  // compared: 0x6c08e0

    std::uint8_t unk00[0x10];
    std::uint64_t unk10;
    std::uint32_t val18;
    std::uint32_t unk1c;
    std::uint64_t unk20;
};

static_assert(offsetof(Function_6c08e0, unk10) == 0x10, "unk10 offset");

static_assert(offsetof(Function_6c08e0, val18) == 0x18, "val18 offset");

static_assert(offsetof(Function_6c08e0, unk20) == 0x20, "unk20 offset");
