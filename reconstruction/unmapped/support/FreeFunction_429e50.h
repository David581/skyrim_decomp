// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function429e50, QueueSlot429e50, QueuePool429e50, Dispatcher429e50, QueueNode429e50, QueueSub429e50, Lock, pHead, ppTail, pNext, queues, uiIndex, PopAll, Call429b70, pObj, pSub, uiCount, Call42e930, VFunc0, VFunc1: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(std::uint32_t dwMilliseconds);

struct QueueNode429e50
{
    std::uint64_t unk00[3];
    QueueNode429e50* pNext;
};

struct QueueSlot429e50
{
    bool PopAll(QueueNode429e50*& a_head, QueueNode429e50**& a_tail)
    {
        bool bPopped = false;
        while (_InterlockedCompareExchange(&uiLock, 1, 0) != 0) {  // spinlock guards the queue head and tail
            Sleep(0);
        }
        _mm_mfence();  // full fence: queue accesses stay inside the lock
        QueueNode429e50* pFirst = pHead;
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

    void Call429b70(QueueNode429e50** a_list, void* a_arg3);

    // volatile: the target updates this word with a locked compare-exchange
    volatile long uiLock;
    QueueNode429e50* pHead;
    QueueNode429e50** ppTail;
};

struct QueuePool429e50
{
    QueueSlot429e50 queues[8];
    std::uint32_t uiIndex;
};

struct QueueSub429e50
{
    virtual void VFunc0();
    virtual void VFunc1();
};

struct Dispatcher429e50
{
    static void Call42e930(void* a_obj, QueueNode429e50* a_node);

    void* pObj;
    QueueSub429e50* pSub;
    std::uint32_t uiCount;
};

void Function429e50(QueuePool429e50* a_pool, Dispatcher429e50* a_dispatcher, void* a_arg3);  // compared: 0x429e50
