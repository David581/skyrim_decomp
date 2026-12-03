// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x429e50 (unmapped/support/FreeFunction_429e50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function429fd0, QueueSlot429fd0, QueuePool429fd0, Dispatcher429fd0, QueueNode429fd0, QueueSub429fd0, pHead, ppTail, pNext, queues, uiIndex, PopAll, Call429b70, pObj, pSub, uiCount, Call42e930, VFunc0, VFunc1: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(std::uint32_t dwMilliseconds);

struct QueueNode429fd0
{
    std::uint64_t unk00[3];
    QueueNode429fd0* pNext;
};

struct QueueSlot429fd0
{
    bool PopAll(QueueNode429fd0*& a_head, QueueNode429fd0**& a_tail)
    {
        bool bPopped = false;
        while (_InterlockedCompareExchange(&uiLock, 1, 0) != 0) {  // spinlock guards the queue head and tail
            Sleep(0);
        }
        _mm_mfence();  // full fence: queue accesses stay inside the lock
        QueueNode429fd0* pFirst = pHead;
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

    void Call429b70(QueueNode429fd0** a_list, void* a_arg3);

    // volatile: the target updates this word with a locked compare-exchange
    volatile long uiLock;
    QueueNode429fd0* pHead;
    QueueNode429fd0** ppTail;
};

struct QueuePool429fd0
{
    QueueSlot429fd0 queues[8];
    std::uint32_t uiIndex;
};

struct QueueSub429fd0
{
    virtual void VFunc0();
    virtual void VFunc1();
};

struct Dispatcher429fd0
{
    static void Call42e930(void* a_obj, QueueNode429fd0* a_node);

    void* pObj;
    QueueSub429fd0* pSub;
    std::uint32_t uiCount;
};

void Function429fd0(QueuePool429fd0* a_pool, Dispatcher429fd0* a_dispatcher, void* a_arg3);
