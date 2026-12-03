// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position. Stamped as a twin of exemplar 0x8932d0 (unmapped/support/Function_8932d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_8a9170, Function8a9170, NodeWrapper8a9170, Node8a9170, Thread8a9170, tlsThread8a9170: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Node8a9170
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t state;        // 14
};

struct NodeWrapper8a9170
{
    Node8a9170* node;  // 00
};

struct Thread8a9170
{
    std::uint8_t* buffer;       // 000
    std::uint8_t  unk08[0x118]; // 008
    std::uint32_t stackPos;     // 120
};

static_assert(offsetof(Thread8a9170, stackPos) == 0x120, "Thread8a9170::stackPos offset");

void Function8d8da0(Node8a9170* a_node);

void Function8732d0(Thread8a9170* a_thread, bool a_failed);

void Function872fa0(Thread8a9170* a_thread);

class Function_8a9170
{
public:
    void Function8a9170(Thread8a9170* a_thread) const;  // compared: 0x8a9170
};

extern thread_local Thread8a9170* tlsThread8a9170;
