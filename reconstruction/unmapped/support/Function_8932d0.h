// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_8932d0, Function8932d0, NodeWrapper8932d0, Node8932d0, Thread8932d0, tlsThread8932d0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Node8932d0
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t state;        // 14
};

struct NodeWrapper8932d0
{
    Node8932d0* node;  // 00
};

struct Thread8932d0
{
    std::uint8_t* buffer;       // 000
    std::uint8_t  unk08[0x118]; // 008
    std::uint32_t stackPos;     // 120
};
static_assert(offsetof(Thread8932d0, stackPos) == 0x120, "Thread8932d0::stackPos offset");

void Function8d8da0(Node8932d0* a_node);
void Function8732d0(Thread8932d0* a_thread, bool a_failed);
void Function872fa0(Thread8932d0* a_thread);

class Function_8932d0
{
public:
    void Function8932d0(Thread8932d0* a_thread) const;  // compared: 0x8932d0
};

extern thread_local Thread8932d0* tlsThread8932d0;
