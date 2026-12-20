// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj42ee60, Push, Node42ee60, Queue42ee60, lock, head, tail, next: GUESS(low) STANDIN; two lock-protected
// singly linked queues, one picked by the low bit of an index (a double buffer); types are unknown
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

class Node42ee60
{
public:
    void* unk00;       // 00
    void* unk08;       // 08
    void* unk10;       // 10
    Node42ee60* next;  // 18
};

struct Queue42ee60
{
    // volatile: other threads take and release the lock while this one spins on it
    volatile long lock;     // 00, 1 while held
    std::uint32_t unk04;    // 04
    Node42ee60* head;       // 08
    Node42ee60** tail;      // 10, where the next node is linked
};

class Obj42ee60
{
public:
    // a_queues: the two queues of the double buffer
    static void Push(Queue42ee60* a_queues, Node42ee60* a_node, std::uint32_t a_which);
};
