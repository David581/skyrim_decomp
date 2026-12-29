// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names, community declarations and names in the 2013 symbol map).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419e0000_d_o2.cpp:276
// Adapted bodies: hkgpJobQueue::hkgpJobQueue, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// 0x1162380 hkgpJobQueue::hkgpJobQueue
// a_numThreads, hardware: GUESS(low)
// i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "hkgpJobQueue_1162380.h"

// Makes the lock and the semaphores of the queue and starts its threads, as many as the processor has cores when no number
// is given. With a single thread none is started.
hkgpJobQueue::hkgpJobQueue(std::int32_t a_numThreads)
{
    if (a_numThreads <= 0) {
        HkpObj_ab37d0 hardware;
        hardware.DetectHardwareThreads();
        a_numThreads = static_cast<std::int32_t>(hardware.numThreads);
    }
    m_numPendings = 0;
    m_jobsLock = new hkCriticalSection(0);
    m_newJobEvent = new hkSemaphore(0, kMaxSemaphoreCount);
    m_endJobEvent = new hkSemaphore(0, kMaxSemaphoreCount);
    m_endThreadEvent = new hkSemaphore(0, kMaxSemaphoreCount);
    m_threads.SetSize(a_numThreads, nullptr);
    if (a_numThreads > 1) {
        for (std::int32_t i = 0; i < a_numThreads; ++i) {
            m_threads._data[i] = new hkThread();
            m_threads._data[i]->Start(threadStart, this, g_emptyText19bfc31, 0);
        }
    }
}
