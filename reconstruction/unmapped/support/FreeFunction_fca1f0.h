// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x429e50 (unmapped/support/FreeFunction_429e50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Functionfca1f0, QueueSlotfca1f0, QueuePoolfca1f0, Dispatcherfca1f0, QueueNodefca1f0, QueueSubfca1f0, pHead, ppTail, pNext, queues, uiIndex, PopAll, Call429b70, pObj, pSub, uiCount, Call42e930, VFunc0, VFunc1: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(std::uint32_t dwMilliseconds);

struct QueueNodefca1f0
{
    std::uint64_t unk00[3];
    QueueNodefca1f0* pNext;
};

struct QueueSlotfca1f0
{
    bool PopAll(QueueNodefca1f0*& a_head, QueueNodefca1f0**& a_tail)
    {
        bool bPopped = false;
        while (_InterlockedCompareExchange(&uiLock, 1, 0) != 0) {  // spinlock guards the queue head and tail
            Sleep(0);
        }
        _mm_mfence();  // full fence: queue accesses stay inside the lock
        QueueNodefca1f0* pFirst = pHead;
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

    void Call429b70(QueueNodefca1f0** a_list, void* a_arg3);

    // volatile: the target updates this word with a locked compare-exchange
    volatile long uiLock;
    QueueNodefca1f0* pHead;
    QueueNodefca1f0** ppTail;
};

struct QueuePoolfca1f0
{
    QueueSlotfca1f0 queues[8];
    std::uint32_t uiIndex;
};

struct QueueSubfca1f0
{
    virtual void VFunc0();
    virtual void VFunc1();
};

struct Dispatcherfca1f0
{
    static void Call42e930(void* a_obj, QueueNodefca1f0* a_node);

    void* pObj;
    QueueSubfca1f0* pSub;
    std::uint32_t uiCount;
};

void Functionfca1f0(QueuePoolfca1f0* a_pool, Dispatcherfca1f0* a_dispatcher, void* a_arg3);
