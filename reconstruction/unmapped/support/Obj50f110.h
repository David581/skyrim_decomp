// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj50f110, Push, Node50f110, Queue50f110, lock, head, tail, next: GUESS(low) STANDIN; two lock-protected
// singly linked queues, one picked by the low bit of an index (a double buffer); types are unknown
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

class Node50f110
{
public:
    void* unk00;       // 00
    void* unk08;       // 08
    void* unk10;       // 10
    Node50f110* next;  // 18
};

struct Queue50f110
{
    // volatile: other threads take and release the lock while this one spins on it
    volatile long lock;     // 00, 1 while held
    std::uint32_t unk04;    // 04
    Node50f110* head;       // 08
    Node50f110** tail;      // 10, where the next node is linked
};

class Obj50f110
{
public:
    // a_queues: the two queues of the double buffer
    static void Push(Queue50f110* a_queues, Node50f110* a_node, std::uint32_t a_which);
};
