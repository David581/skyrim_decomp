// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position. Stamped as a twin of exemplar 0x88e030 (unmapped/support/FreeFunction_88e030): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function8a9930, NodeWrapper8a9930, Node8a9930, Thread8a9930, tlsThread8a9930: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Node8a9930
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t state;        // 14
};

struct NodeWrapper8a9930
{
    Node8a9930* node;  // 00
};

struct Thread8a9930;

void Function8d8da0(Node8a9930* a_node);

void Function8732d0(Thread8a9930* a_thread, bool a_failed);

void Function872fa0(Thread8a9930* a_thread);

void Function8a9930(NodeWrapper8a9930* a_this);

extern thread_local Thread8a9930* tlsThread8a9930;
