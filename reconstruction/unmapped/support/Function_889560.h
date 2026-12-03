// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x8817a0 (unmapped/support/Function_8817a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_889560, Function_889560::Function889560, StackPos_889560, Thread_889560, Thread_889560::AllocStack, Helper_884a10: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct StackPos_889560
{
    std::uint64_t unk00;
    std::uint32_t offset;
    std::uint32_t unk0c;
};

struct Thread_889560
{
    StackPos_889560 AllocStack(std::uint32_t a_size);

    std::uint8_t* stackBase;
    std::uint8_t unk08[0x118];
    std::uint32_t objOffset;
};

static_assert(offsetof(Thread_889560, objOffset) == 0x120, "objOffset offset");

void Helper_884a10(void* a_obj);

class Function_889560
{
public:
    void Function889560(Thread_889560* a_thread);  // compared: 0x889560
};
