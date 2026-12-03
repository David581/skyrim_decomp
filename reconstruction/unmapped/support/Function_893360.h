// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position. Stamped as a twin of exemplar 0x8932d0 (unmapped/support/Function_8932d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_893360, Function893360, NodeWrapper893360, Node893360, Thread893360, tlsThread893360: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Node893360
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t state;        // 14
};

struct NodeWrapper893360
{
    Node893360* node;  // 00
};

struct Thread893360
{
    std::uint8_t* buffer;       // 000
    std::uint8_t  unk08[0x118]; // 008
    std::uint32_t stackPos;     // 120
};

static_assert(offsetof(Thread893360, stackPos) == 0x120, "Thread893360::stackPos offset");

void Function8d8da0(Node893360* a_node);

void Function8732d0(Thread893360* a_thread, bool a_failed);

void Function872fa0(Thread893360* a_thread);

class Function_893360
{
public:
    void Function893360(Thread893360* a_thread) const;  // compared: 0x893360
};

extern thread_local Thread893360* tlsThread893360;
