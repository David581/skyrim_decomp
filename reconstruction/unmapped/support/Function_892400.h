// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x8895a0 (unmapped/support/Function_8895a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_892400, Function_892400::Function892400, StackEntry_892400, Thread_892400, Helper_55f110, unk00, offset08, stackBase, unk08, stackPos120: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include <cstddef>

struct StackEntry_892400
{
    std::uint64_t unk00;     // 00
    std::uint32_t offset08;  // 08
    std::uint32_t unk0C;     // 0C
};

static_assert(sizeof(StackEntry_892400) == 0x10, "StackEntry_892400 size");

struct Thread_892400
{
    void Helper_55f110(StackEntry_892400* a_out, std::uint32_t a_size);

    std::uint8_t* stackBase;     // 000
    std::uint8_t  unk08[0x118];  // 008
    std::uint32_t stackPos120;   // 120
};

static_assert(offsetof(Thread_892400, stackPos120) == 0x120, "stackPos120 offset");

class Function_892400
{
public:
    void Function892400(Thread_892400* a_thread) const;  // compared: 0x892400
};
