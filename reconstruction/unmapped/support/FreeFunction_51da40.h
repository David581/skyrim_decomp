// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x429e50 (unmapped/support/FreeFunction_429e50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function51da40, QueueSlot51da40, QueuePool51da40, Dispatcher51da40, QueueNode51da40, QueueSub51da40, pHead, ppTail, pNext, queues, uiIndex, PopAll, Call429b70, pObj, pSub, uiCount, Call42e930, VFunc0, VFunc1: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(std::uint32_t dwMilliseconds);

struct QueueNode51da40
{
    std::uint64_t unk00[3];
    QueueNode51da40* pNext;
};

struct QueueSlot51da40
{
    bool PopAll(QueueNode51da40*& a_head, QueueNode51da40**& a_tail)
    {
        bool bPopped = false;
        while (_InterlockedCompareExchange(&uiLock, 1, 0) != 0) {  // spinlock guards the queue head and tail
            Sleep(0);
        }
        _mm_mfence();  // full fence: queue accesses stay inside the lock
        QueueNode51da40* pFirst = pHead;
        if (pFirst) {
            a_tail = ppTail;
            ppTail = &pHead;
            a_head = pFirst;
            pHead = nullptr;
            bPopped = true;
        }
        uiLock = 0;
        _mm_mfence();  // full fence: publish the release to other threads
        return bPopped;
    }

    void Call429b70(QueueNode51da40** a_list, void* a_arg3);

    // volatile: the target updates this word with a locked compare-exchange
    volatile long uiLock;
    QueueNode51da40* pHead;
    QueueNode51da40** ppTail;
};

struct QueuePool51da40
{
    QueueSlot51da40 queues[8];
    std::uint32_t uiIndex;
};

struct QueueSub51da40
{
    virtual void VFunc0();
    virtual void VFunc1();
};

struct Dispatcher51da40
{
    static void Call42e930(void* a_obj, QueueNode51da40* a_node);

    void* pObj;
    QueueSub51da40* pSub;
    std::uint32_t uiCount;
};

void Function51da40(QueuePool51da40* a_pool, Dispatcher51da40* a_dispatcher, void* a_arg3);
