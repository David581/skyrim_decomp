// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbc8620, Push, Nodebc8620, Queuebc8620, lock, head, tail, next: GUESS(low) STANDIN; two lock-protected
// singly linked queues, one picked by the low bit of an index (a double buffer); types are unknown
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

class Nodebc8620
{
public:
    void* unk00;       // 00
    void* unk08;       // 08
    void* unk10;       // 10
    Nodebc8620* next;  // 18
};

struct Queuebc8620
{
    // volatile: other threads take and release the lock while this one spins on it
    volatile long lock;     // 00, 1 while held
    std::uint32_t unk04;    // 04
    Nodebc8620* head;       // 08
    Nodebc8620** tail;      // 10, where the next node is linked
};

class Objbc8620
{
public:
    // a_queues: the two queues of the double buffer
    static void Push(Queuebc8620* a_queues, Nodebc8620* a_node, std::uint32_t a_which);
};
