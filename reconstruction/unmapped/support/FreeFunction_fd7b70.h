// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x245b00 (unmapped/support/FreeFunction_245b00): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Functionfd7b70, EntryDBNodefd7b70, EntryDBQueuefd7b70, EntryDBfd7b70, EntryDBSinkfd7b70, uiLock, pHead, ppTail, uiIndex, queues, uiFlags, pData, pNext, Call245d60, PopFront, unk00, unk1f4, sink: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(std::uint32_t dwMilliseconds);

struct EntryDBNodefd7b70
{
    std::uint8_t unk00[0x0c];
    // volatile: the target updates this word with a locked compare-exchange
    volatile long uiFlags;
    void* pData;
    EntryDBNodefd7b70* pNext;
};

struct EntryDBQueuefd7b70
{
    bool PopFront(EntryDBNodefd7b70*& a_node)
    {
        while (_InterlockedCompareExchange(&uiLock, 1, 0) != 0) {  // spinlock guards the queue head and tail
            Sleep(0);
        }
        _mm_mfence();  // full fence: queue accesses stay inside the lock
        bool bPopped;
        EntryDBNodefd7b70* pFirst = pHead;
        if (pFirst) {
            EntryDBNodefd7b70* pSecond = pFirst->pNext;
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
    EntryDBNodefd7b70* pHead;
    EntryDBNodefd7b70** ppTail;
};

struct EntryDBSinkfd7b70
{
    void Call245d60(void* a_data);
};

struct EntryDBfd7b70
{
    std::uint8_t unk00[0x130];
    EntryDBQueuefd7b70 queues[8];
    std::uint32_t uiIndex;
    std::uint8_t unk1f4[0x314];
    EntryDBSinkfd7b70 sink;
};

void Functionfd7b70(EntryDBfd7b70* a_db);
