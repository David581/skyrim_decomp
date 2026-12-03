// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x429e50 (unmapped/support/FreeFunction_429e50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Functionbc5c60, QueueSlotbc5c60, QueuePoolbc5c60, Dispatcherbc5c60, QueueNodebc5c60, QueueSubbc5c60, pHead, ppTail, pNext, queues, uiIndex, PopAll, Call429b70, pObj, pSub, uiCount, Call42e930, VFunc0, VFunc1: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(std::uint32_t dwMilliseconds);

struct QueueNodebc5c60
{
    std::uint64_t unk00[3];
    QueueNodebc5c60* pNext;
};

struct QueueSlotbc5c60
{
    bool PopAll(QueueNodebc5c60*& a_head, QueueNodebc5c60**& a_tail)
    {
        bool bPopped = false;
        while (_InterlockedCompareExchange(&uiLock, 1, 0) != 0) {  // spinlock guards the queue head and tail
            Sleep(0);
        }
        _mm_mfence();  // full fence: queue accesses stay inside the lock
        QueueNodebc5c60* pFirst = pHead;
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

    void Call429b70(QueueNodebc5c60** a_list, void* a_arg3);

    // volatile: the target updates this word with a locked compare-exchange
    volatile long uiLock;
    QueueNodebc5c60* pHead;
    QueueNodebc5c60** ppTail;
};

struct QueuePoolbc5c60
{
    QueueSlotbc5c60 queues[8];
    std::uint32_t uiIndex;
};

struct QueueSubbc5c60
{
    virtual void VFunc0();
    virtual void VFunc1();
};

struct Dispatcherbc5c60
{
    static void Call42e930(void* a_obj, QueueNodebc5c60* a_node);

    void* pObj;
    QueueSubbc5c60* pSub;
    std::uint32_t uiCount;
};

void Functionbc5c60(QueuePoolbc5c60* a_pool, Dispatcherbc5c60* a_dispatcher, void* a_arg3);
