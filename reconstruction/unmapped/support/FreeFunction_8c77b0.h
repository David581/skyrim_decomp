// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position. Stamped as a twin of exemplar 0x88e030 (unmapped/support/FreeFunction_88e030): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function8c77b0, NodeWrapper8c77b0, Node8c77b0, Thread8c77b0, tlsThread8c77b0: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Node8c77b0
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t state;        // 14
};

struct NodeWrapper8c77b0
{
    Node8c77b0* node;  // 00
};

struct Thread8c77b0;

void Function8d8da0(Node8c77b0* a_node);

void Function8732d0(Thread8c77b0* a_thread, bool a_failed);

void Function872fa0(Thread8c77b0* a_thread);

void Function8c77b0(NodeWrapper8c77b0* a_this);

extern thread_local Thread8c77b0* tlsThread8c77b0;
