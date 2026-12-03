// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_4e6330, Node_4e6330: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

struct Node_4e6330
{
    std::uint8_t unk00[0x48];  // 00
    Node_4e6330** prev;        // 48
    Node_4e6330* next;         // 50
};
static_assert(offsetof(Node_4e6330, prev) == 0x48, "prev offset");
static_assert(offsetof(Node_4e6330, next) == 0x50, "next offset");

class Function_4e6330
{
public:
    bool TryAcquire();  // external: 0x4e6460

    Node_4e6330* Function4e6330();  // compared: 0x4e6330

    std::uint8_t unk00[0x78];    // 000
    Node_4e6330* buckets[0x14];  // 078
    Node_4e6330* node118;        // 118
    Node_4e6330* node120;        // 120
    std::uint8_t unk128[0x20];   // 128
    bool flag148;                // 148
};
static_assert(offsetof(Function_4e6330, buckets) == 0x78, "buckets offset");
static_assert(offsetof(Function_4e6330, node118) == 0x118, "node118 offset");
static_assert(offsetof(Function_4e6330, node120) == 0x120, "node120 offset");
static_assert(offsetof(Function_4e6330, flag148) == 0x148, "flag148 offset");
