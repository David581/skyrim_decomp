// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, symbol names of the 2013 map, community declarations and the names and code labelled there).
// Code origin: original reconstruction from the pinned image listing; the queues and their constructor come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SynchronizedPriorityQueue_19a090: EXE_RTTI; the image's type descriptor calls it SynchronizedPriorityQueue
// queues, queueCount, unk14: GUESS(low); as in the merged bsmain/SynchronizedPriorityQueue_fc7610.h
// IOTask: EXE_RTTI STANDIN; as in the merged SynchronizedQueue_19a480.h
// a_queueCount, a_maxThreads, a_deleteBatchSize, kQueueContext: GUESS(low)
#pragma once

#include "../bscore/ThreadTable_19a6e0.h"
#include "../unmapped/support/SynchronizedQueue_19a310.h"

class IOTask;

// The same choice as in the merged SynchronizedQueue_19a480.h. That header names the queue's constructor as instantiated
// elsewhere, and here it is part of the compared function.
template <>
struct InterfaceManagerOf<NiPointer<IOTask>>
{
    using type = ThreadTable_19a6e0;
};

// One queue for every priority. The merged SynchronizedPriorityQueue_fc7610.h declares no constructor, neither here nor for its queues.
template <class T>
class SynchronizedPriorityQueue_19a090
{
public:
    static constexpr std::uint32_t kQueueContext = 4;  // the memory context for the parts of a queue

    SynchronizedPriorityQueue_19a090(std::uint32_t a_queueCount, std::uint32_t a_maxThreads, std::uint32_t a_deleteBatchSize);
    virtual ~SynchronizedPriorityQueue_19a090();  // 00

    SynchronizedQueue_19a310<T>** queues;      // 08
    std::uint32_t                 queueCount;  // 10
    std::uint32_t                 unk14;       // 14
};

// Makes the queues, all for the same number of threads. The memory is taken in the context for queues.
template <class T>
SynchronizedPriorityQueue_19a090<T>::SynchronizedPriorityQueue_19a090(std::uint32_t a_queueCount, std::uint32_t a_maxThreads, std::uint32_t a_deleteBatchSize)
{
    AutoMemContext context(kQueueContext);
    unk14 = 0;
    queueCount = a_queueCount;
    queues = new SynchronizedQueue_19a310<T>*[queueCount];
    for (std::uint32_t i = 0; i < queueCount; ++i) {
        queues[i] = new SynchronizedQueue_19a310<T>(a_maxThreads, a_deleteBatchSize);
    }
}

// Instantiated in the matching .cpp.
extern template SynchronizedPriorityQueue_19a090<NiPointer<IOTask>>::SynchronizedPriorityQueue_19a090(std::uint32_t, std::uint32_t, std::uint32_t);  // compared: 0x19a090
