// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function_8817a0, Function_8817a0::Function8817a0, StackPos_8817a0, Thread_8817a0, Thread_8817a0::AllocStack, Helper_87fad0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct StackPos_8817a0
{
    std::uint64_t unk00;
    std::uint32_t offset;
    std::uint32_t unk0c;
};

struct Thread_8817a0
{
    StackPos_8817a0 AllocStack(std::uint32_t a_size);

    std::uint8_t* stackBase;
    std::uint8_t unk08[0x118];
    std::uint32_t objOffset;
};
static_assert(offsetof(Thread_8817a0, objOffset) == 0x120, "objOffset offset");

void Helper_87fad0(void* a_obj);

class Function_8817a0
{
public:
    void Function8817a0(Thread_8817a0* a_thread);  // compared: 0x8817a0
};
