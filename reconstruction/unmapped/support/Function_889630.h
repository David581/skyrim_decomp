// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x8817a0 (unmapped/support/Function_8817a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_889630, Function_889630::Function889630, StackPos_889630, Thread_889630, Thread_889630::AllocStack, Helper_884330: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct StackPos_889630
{
    std::uint64_t unk00;
    std::uint32_t offset;
    std::uint32_t unk0c;
};

struct Thread_889630
{
    StackPos_889630 AllocStack(std::uint32_t a_size);

    std::uint8_t* stackBase;
    std::uint8_t unk08[0x118];
    std::uint32_t objOffset;
};

static_assert(offsetof(Thread_889630, objOffset) == 0x120, "objOffset offset");

void Helper_884330(void* a_obj);

class Function_889630
{
public:
    void Function889630(Thread_889630* a_thread);  // compared: 0x889630
};
