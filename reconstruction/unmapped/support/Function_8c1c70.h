// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x8817a0 (unmapped/support/Function_8817a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_8c1c70, Function_8c1c70::Function8c1c70, StackPos_8c1c70, Thread_8c1c70, Thread_8c1c70::AllocStack, Helper_8bc3c0: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct StackPos_8c1c70
{
    std::uint64_t unk00;
    std::uint32_t offset;
    std::uint32_t unk0c;
};

struct Thread_8c1c70
{
    StackPos_8c1c70 AllocStack(std::uint32_t a_size);

    std::uint8_t* stackBase;
    std::uint8_t unk08[0x118];
    std::uint32_t objOffset;
};

static_assert(offsetof(Thread_8c1c70, objOffset) == 0x120, "objOffset offset");

void Helper_8bc3c0(void* a_obj);

class Function_8c1c70
{
public:
    void Function8c1c70(Thread_8c1c70* a_thread);  // compared: 0x8c1c70
};
