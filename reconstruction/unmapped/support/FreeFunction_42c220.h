// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x245b00 (unmapped/support/FreeFunction_245b00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function42c220, EntryDBNode42c220, EntryDBQueue42c220, EntryDB42c220, EntryDBSink42c220, uiLock, pHead, ppTail, uiIndex, queues, uiFlags, pData, pNext, Call245d60, PopFront, unk00, unk1f4, sink: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(std::uint32_t dwMilliseconds);

struct EntryDBNode42c220
{
    std::uint8_t unk00[0x0c];
    // volatile: the target updates this word with a locked compare-exchange
    volatile long uiFlags;
    void* pData;
    EntryDBNode42c220* pNext;
};

struct EntryDBQueue42c220
{
    bool PopFront(EntryDBNode42c220*& a_node)
    {
        while (_InterlockedCompareExchange(&uiLock, 1, 0) != 0) {  // spinlock guards the queue head and tail
            Sleep(0);
        }
        _mm_mfence();  // full fence: queue accesses stay inside the lock
        bool bPopped;
        EntryDBNode42c220* pFirst = pHead;
        if (pFirst) {
            EntryDBNode42c220* pSecond = pFirst->pNext;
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
    EntryDBNode42c220* pHead;
    EntryDBNode42c220** ppTail;
};

struct EntryDBSink42c220
{
    void Call245d60(void* a_data);
};

struct EntryDB42c220
{
    std::uint8_t unk00[0x130];
    EntryDBQueue42c220 queues[8];
    std::uint32_t uiIndex;
    std::uint8_t unk1f4[0x44];
    EntryDBSink42c220 sink;
};

void Function42c220(EntryDB42c220* a_db);
