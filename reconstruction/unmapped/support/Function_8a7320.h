// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x8895a0 (unmapped/support/Function_8895a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_8a7320, Function_8a7320::Function8a7320, StackEntry_8a7320, Thread_8a7320, Helper_55f110, unk00, offset08, stackBase, unk08, stackPos120: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include <cstddef>

struct StackEntry_8a7320
{
    std::uint64_t unk00;     // 00
    std::uint32_t offset08;  // 08
    std::uint32_t unk0C;     // 0C
};

static_assert(sizeof(StackEntry_8a7320) == 0x10, "StackEntry_8a7320 size");

struct Thread_8a7320
{
    void Helper_55f110(StackEntry_8a7320* a_out, std::uint32_t a_size);

    std::uint8_t* stackBase;     // 000
    std::uint8_t  unk08[0x118];  // 008
    std::uint32_t stackPos120;   // 120
};

static_assert(offsetof(Thread_8a7320, stackPos120) == 0x120, "stackPos120 offset");

class Function_8a7320
{
public:
    void Function8a7320(Thread_8a7320* a_thread) const;  // compared: 0x8a7320
};
