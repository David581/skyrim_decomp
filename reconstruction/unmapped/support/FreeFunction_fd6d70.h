// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x429e50 (unmapped/support/FreeFunction_429e50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Functionfd6d70, QueueSlotfd6d70, QueuePoolfd6d70, Dispatcherfd6d70, QueueNodefd6d70, QueueSubfd6d70, pHead, ppTail, pNext, queues, uiIndex, PopAll, Call429b70, pObj, pSub, uiCount, Call42e930, VFunc0, VFunc1: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(std::uint32_t dwMilliseconds);

struct QueueNodefd6d70
{
    std::uint64_t unk00[3];
    QueueNodefd6d70* pNext;
};

struct QueueSlotfd6d70
{
    bool PopAll(QueueNodefd6d70*& a_head, QueueNodefd6d70**& a_tail)
    {
        bool bPopped = false;
        while (_InterlockedCompareExchange(&uiLock, 1, 0) != 0) {  // spinlock guards the queue head and tail
            Sleep(0);
        }
        _mm_mfence();  // full fence: queue accesses stay inside the lock
        QueueNodefd6d70* pFirst = pHead;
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

    void Call429b70(QueueNodefd6d70** a_list, void* a_arg3);

    // volatile: the target updates this word with a locked compare-exchange
    volatile long uiLock;
    QueueNodefd6d70* pHead;
    QueueNodefd6d70** ppTail;
};

struct QueuePoolfd6d70
{
    QueueSlotfd6d70 queues[8];
    std::uint32_t uiIndex;
};

struct QueueSubfd6d70
{
    virtual void VFunc0();
    virtual void VFunc1();
};

struct Dispatcherfd6d70
{
    static void Call42e930(void* a_obj, QueueNodefd6d70* a_node);

    void* pObj;
    QueueSubfd6d70* pSub;
    std::uint32_t uiCount;
};

void Functionfd6d70(QueuePoolfd6d70* a_pool, Dispatcherfd6d70* a_dispatcher, void* a_arg3);
