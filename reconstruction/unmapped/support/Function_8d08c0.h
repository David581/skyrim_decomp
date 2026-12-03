// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position. Stamped as a twin of exemplar 0x8932d0 (unmapped/support/Function_8932d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_8d08c0, Function8d08c0, NodeWrapper8d08c0, Node8d08c0, Thread8d08c0, tlsThread8d08c0: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Node8d08c0
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t state;        // 14
};

struct NodeWrapper8d08c0
{
    Node8d08c0* node;  // 00
};

struct Thread8d08c0
{
    std::uint8_t* buffer;       // 000
    std::uint8_t  unk08[0x118]; // 008
    std::uint32_t stackPos;     // 120
};

static_assert(offsetof(Thread8d08c0, stackPos) == 0x120, "Thread8d08c0::stackPos offset");

void Function8d8da0(Node8d08c0* a_node);

void Function8732d0(Thread8d08c0* a_thread, bool a_failed);

void Function872fa0(Thread8d08c0* a_thread);

class Function_8d08c0
{
public:
    void Function8d08c0(Thread8d08c0* a_thread) const;  // compared: 0x8d08c0
};

extern thread_local Thread8d08c0* tlsThread8d08c0;
