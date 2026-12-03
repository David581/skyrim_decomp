// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x245b00 (unmapped/support/FreeFunction_245b00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Functionbc7600, EntryDBNodebc7600, EntryDBQueuebc7600, EntryDBbc7600, EntryDBSinkbc7600, uiLock, pHead, ppTail, uiIndex, queues, uiFlags, pData, pNext, Call245d60, PopFront, unk00, unk1f4, sink: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(std::uint32_t dwMilliseconds);

struct EntryDBNodebc7600
{
    std::uint8_t unk00[0x0c];
    // volatile: the target updates this word with a locked compare-exchange
    volatile long uiFlags;
    void* pData;
    EntryDBNodebc7600* pNext;
};

struct EntryDBQueuebc7600
{
    bool PopFront(EntryDBNodebc7600*& a_node)
    {
        while (_InterlockedCompareExchange(&uiLock, 1, 0) != 0) {  // spinlock guards the queue head and tail
            Sleep(0);
        }
        _mm_mfence();  // full fence: queue accesses stay inside the lock
        bool bPopped;
        EntryDBNodebc7600* pFirst = pHead;
        if (pFirst) {
            EntryDBNodebc7600* pSecond = pFirst->pNext;
            a_node = pFirst;
            pHead = pSecond;
            bPopped = true;
            pFirst->pNext = nullptr;
            if (!pHead) {
                ppTail = &pHead;
            }
        } else {
            bPopped = false;
        }
        uiLock = 0;
        _mm_mfence();  // full fence: publish the release to other threads
        return bPopped;
    }

    // volatile: the target updates this word with a locked compare-exchange
    volatile long uiLock;
    EntryDBNodebc7600* pHead;
    EntryDBNodebc7600** ppTail;
};

struct EntryDBSinkbc7600
{
    void Call245d60(void* a_data);
};

struct EntryDBbc7600
{
    std::uint8_t unk00[0x130];
    EntryDBQueuebc7600 queues[8];
    std::uint32_t uiIndex;
    std::uint8_t unk1f4[0x44];
    EntryDBSinkbc7600 sink;
};

void Functionbc7600(EntryDBbc7600* a_db);
