// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x8817a0 (unmapped/support/Function_8817a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_89d080, Function_89d080::Function89d080, StackPos_89d080, Thread_89d080, Thread_89d080::AllocStack, Helper_898ac0: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct StackPos_89d080
{
    std::uint64_t unk00;
    std::uint32_t offset;
    std::uint32_t unk0c;
};

struct Thread_89d080
{
    StackPos_89d080 AllocStack(std::uint32_t a_size);

    std::uint8_t* stackBase;
    std::uint8_t unk08[0x118];
    std::uint32_t objOffset;
};

static_assert(offsetof(Thread_89d080, objOffset) == 0x120, "objOffset offset");

void Helper_898ac0(void* a_obj);

class Function_89d080
{
public:
    void Function89d080(Thread_89d080* a_thread);  // compared: 0x89d080
};
