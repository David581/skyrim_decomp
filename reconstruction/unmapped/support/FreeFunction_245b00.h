// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function245b00, EntryDBNode245b00, EntryDBQueue245b00, EntryDB245b00, EntryDBSink245b00, uiLock, pHead, ppTail, uiIndex, queues, uiFlags, pData, pNext, Call245d60, PopFront, unk00, unk10, unk130, unk1f4, sink: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(std::uint32_t dwMilliseconds);

struct EntryDBNode245b00
{
    std::uint8_t unk00[0x0c];
    // volatile: the target updates this word with a locked compare-exchange
    volatile long uiFlags;
    void* pData;
    EntryDBNode245b00* pNext;
};

struct EntryDBQueue245b00
{
    bool PopFront(EntryDBNode245b00*& a_node)
    {
        while (_InterlockedCompareExchange(&uiLock, 1, 0) != 0) {  // spinlock guards the queue head and tail
            Sleep(0);
        }
        _mm_mfence();  // full fence: queue accesses stay inside the lock
        bool bPopped;
        EntryDBNode245b00* pFirst = pHead;
        if (pFirst) {
            EntryDBNode245b00* pSecond = pFirst->pNext;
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
    EntryDBNode245b00* pHead;
    EntryDBNode245b00** ppTail;
};

struct EntryDBSink245b00
{
    void Call245d60(void* a_data);
};

struct EntryDB245b00
{
    std::uint8_t unk00[0x130];
    EntryDBQueue245b00 queues[8];
    std::uint32_t uiIndex;
    std::uint8_t unk1f4[0x44];
    EntryDBSink245b00 sink;
};

void Function245b00(EntryDB245b00* a_db);  // compared: 0x245b00
