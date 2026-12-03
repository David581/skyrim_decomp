// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function88e030, NodeWrapper88e030, Node88e030, Thread88e030, tlsThread88e030: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Node88e030
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t state;        // 14
};

struct NodeWrapper88e030
{
    Node88e030* node;  // 00
};

struct Thread88e030;

void Function8d8da0(Node88e030* a_node);
void Function8732d0(Thread88e030* a_thread, bool a_failed);
void Function872fa0(Thread88e030* a_thread);

void Function88e030(NodeWrapper88e030* a_this);  // compared: 0x88e030

extern thread_local Thread88e030* tlsThread88e030;
