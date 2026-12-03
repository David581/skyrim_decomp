// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x8895a0 (unmapped/support/Function_8895a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_8c5e40, Function_8c5e40::Function8c5e40, StackEntry_8c5e40, Thread_8c5e40, Helper_55f110, unk00, offset08, stackBase, unk08, stackPos120: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include <cstddef>

struct StackEntry_8c5e40
{
    std::uint64_t unk00;     // 00
    std::uint32_t offset08;  // 08
    std::uint32_t unk0C;     // 0C
};

static_assert(sizeof(StackEntry_8c5e40) == 0x10, "StackEntry_8c5e40 size");

struct Thread_8c5e40
{
    void Helper_55f110(StackEntry_8c5e40* a_out, std::uint32_t a_size);

    std::uint8_t* stackBase;     // 000
    std::uint8_t  unk08[0x118];  // 008
    std::uint32_t stackPos120;   // 120
};

static_assert(offsetof(Thread_8c5e40, stackPos120) == 0x120, "stackPos120 offset");

class Function_8c5e40
{
public:
    void Function8c5e40(Thread_8c5e40* a_thread) const;  // compared: 0x8c5e40
};
