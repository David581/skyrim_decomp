// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x429e50 (unmapped/support/FreeFunction_429e50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function506a30, QueueSlot506a30, QueuePool506a30, Dispatcher506a30, QueueNode506a30, QueueSub506a30, pHead, ppTail, pNext, queues, uiIndex, PopAll, Call429b70, pObj, pSub, uiCount, Call42e930, VFunc0, VFunc1: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(std::uint32_t dwMilliseconds);

struct QueueNode506a30
{
    std::uint64_t unk00[3];
    QueueNode506a30* pNext;
};

struct QueueSlot506a30
{
    bool PopAll(QueueNode506a30*& a_head, QueueNode506a30**& a_tail)
    {
        bool bPopped = false;
        while (_InterlockedCompareExchange(&uiLock, 1, 0) != 0) {  // spinlock guards the queue head and tail
            Sleep(0);
        }
        _mm_mfence();  // full fence: queue accesses stay inside the lock
        QueueNode506a30* pFirst = pHead;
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

    void Call429b70(QueueNode506a30** a_list, void* a_arg3);

    // volatile: the target updates this word with a locked compare-exchange
    volatile long uiLock;
    QueueNode506a30* pHead;
    QueueNode506a30** ppTail;
};

struct QueuePool506a30
{
    QueueSlot506a30 queues[8];
    std::uint32_t uiIndex;
};

struct QueueSub506a30
{
    virtual void VFunc0();
    virtual void VFunc1();
};

struct Dispatcher506a30
{
    static void Call42e930(void* a_obj, QueueNode506a30* a_node);

    void* pObj;
    QueueSub506a30* pSub;
    std::uint32_t uiCount;
};

void Function506a30(QueuePool506a30* a_pool, Dispatcher506a30* a_dispatcher, void* a_arg3);
