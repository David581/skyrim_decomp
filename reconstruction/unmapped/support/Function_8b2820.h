// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position. Stamped as a twin of exemplar 0x8932d0 (unmapped/support/Function_8932d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_8b2820, Function8b2820, NodeWrapper8b2820, Node8b2820, Thread8b2820, tlsThread8b2820: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Node8b2820
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t state;        // 14
};

struct NodeWrapper8b2820
{
    Node8b2820* node;  // 00
};

struct Thread8b2820
{
    std::uint8_t* buffer;       // 000
    std::uint8_t  unk08[0x118]; // 008
    std::uint32_t stackPos;     // 120
};

static_assert(offsetof(Thread8b2820, stackPos) == 0x120, "Thread8b2820::stackPos offset");

void Function8d8da0(Node8b2820* a_node);

void Function8732d0(Thread8b2820* a_thread, bool a_failed);

void Function872fa0(Thread8b2820* a_thread);

class Function_8b2820
{
public:
    void Function8b2820(Thread8b2820* a_thread) const;  // compared: 0x8b2820
};

extern thread_local Thread8b2820* tlsThread8b2820;
