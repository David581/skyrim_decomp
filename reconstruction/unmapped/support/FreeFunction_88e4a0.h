// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position. Stamped as a twin of exemplar 0x88e030 (unmapped/support/FreeFunction_88e030): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function88e4a0, NodeWrapper88e4a0, Node88e4a0, Thread88e4a0, tlsThread88e4a0: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Node88e4a0
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t state;        // 14
};

struct NodeWrapper88e4a0
{
    Node88e4a0* node;  // 00
};

struct Thread88e4a0;

void Function8d8da0(Node88e4a0* a_node);

void Function8732d0(Thread88e4a0* a_thread, bool a_failed);

void Function872fa0(Thread88e4a0* a_thread);

void Function88e4a0(NodeWrapper88e4a0* a_this);

extern thread_local Thread88e4a0* tlsThread88e4a0;
