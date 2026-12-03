// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position. Stamped as a twin of exemplar 0x88e030 (unmapped/support/FreeFunction_88e030): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function89f910, NodeWrapper89f910, Node89f910, Thread89f910, tlsThread89f910: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Node89f910
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t state;        // 14
};

struct NodeWrapper89f910
{
    Node89f910* node;  // 00
};

struct Thread89f910;

void Function8d8da0(Node89f910* a_node);

void Function8732d0(Thread89f910* a_thread, bool a_failed);

void Function872fa0(Thread89f910* a_thread);

void Function89f910(NodeWrapper89f910* a_this);

extern thread_local Thread89f910* tlsThread89f910;
