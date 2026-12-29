// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; the request and queue declarations follow the merged BGSSaveLoadManager.h of this folder
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// SaveLoadThread, unk54: GUESS(low) STANDIN; the nested Thread of that header, which declares neither the word at 54 nor the override of the thread function; the merged unmapped/support/SaveThread_62a160.h has the word
// BGSSaveLoadManager::Thread::isRunnning, BGSSaveLoadManager::Thread::isBusy, BGSSaveLoadManager::Thread::haveTask, BGSSaveLoadManager::Thread::asyncSaveLoadOperationQueue, bgs::saveload::Request: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled as there
// BSTMessageQueue, BSTCommonMessageQueue, BSTCommonStaticMessageQueue, Push, TryPush, Pop, TryPop, lock, queueBuffer, numEntries, pushIdx, popIdx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScrapHeap, GetThreadScrapHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the parameters as in bscore/ThreadScrapHeap_cdd7e0.h
// WaitForSingleObjectEx: OBSERVED; imports of the image
// MarkFinished, kOncePerRound, kKindMask, a_*, Function62a300, kInfinite, SIZE, g_heapName190ad78: GUESS(low)
// bgs::saveload::Request::unk0C, bgs::saveload::Request::unk10: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSThread, BSTSmartPointer, BSIntrusiveRefCounted, BSSpinLock, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSScrapArray.h"
#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSThread.h"
#include "../../bscore/MemoryManager.h"

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObjectEx(void* a_handle, unsigned long a_milliseconds, int a_alertable);

class ScrapHeap;
ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, const char* a_name);  // callee at 0xcdd7e0

extern const char g_heapName190ad78[];  // data at 0x190ad78; the name of the scratch heap of this thread

namespace bgs
{
    namespace saveload
    {
        // A queued save or load job.
        class Request : public BSIntrusiveRefCounted
        {
        public:
            virtual ~Request();  // 00

            std::uint32_t unk0C;  // 0C; the kind of the job in the low 24 bits, options above
            std::uint32_t unk10;  // 10
        };
        static_assert(sizeof(Request) == 0x18, "Request size");
        static_assert(offsetof(Request, unk0C) == 0xC, "Request::unk0C offset");
    }
}

// Hands messages from one thread to another.
template <class T>
class BSTMessageQueue
{
public:
    virtual ~BSTMessageQueue();          // 00
    virtual bool Push(T* a_obj) = 0;     // 01
    virtual bool TryPush(T* a_obj) = 0;  // 02
    virtual bool Pop(T* a_obj) = 0;      // 03
    virtual bool TryPop(T* a_obj) = 0;   // 04
};

// A message queue behind a lock.
template <class T>
class BSTCommonMessageQueue : public BSTMessageQueue<T>
{
public:
    ~BSTCommonMessageQueue() override;  // 00
    bool Push(T* a_obj) override;       // 01
    bool TryPush(T* a_obj) override;    // 02
    bool Pop(T* a_obj) override;        // 03
    bool TryPop(T* a_obj) override;     // 04

    BSSpinLock lock;  // 08
};

// A message queue with a fixed number of places.
template <class T, std::uint32_t SIZE>
class BSTCommonStaticMessageQueue : public BSTCommonMessageQueue<T>
{
public:
    ~BSTCommonStaticMessageQueue() override;  // 00

    std::uint64_t queueBuffer[SIZE];  // 10
    std::uint32_t numEntries;         // 50
    std::uint32_t pushIdx;            // 54
    std::uint32_t popIdx;             // 58
};

// The thread that works through the requests handed to it.
class SaveLoadThread : public BSThread
{
public:
    std::uint32_t Unk_01() override;  // 01, compared: 0x62a030

    void Function62a300(BSTSmartPointer<bgs::saveload::Request>* a_request);  // callee at 0x62a300; carries out one request

    bool                                                                    isRunnning;                   // 50
    bool                                                                    isBusy;                       // 51
    std::uint32_t                                                           unk54;                        // 54; 1 when requests are dropped
    void*                                                                   haveTask;                     // 58; the handle of an event flag
    BSTCommonStaticMessageQueue<BSTSmartPointer<bgs::saveload::Request>, 8> asyncSaveLoadOperationQueue;  // 60
};
static_assert(offsetof(SaveLoadThread, haveTask) == 0x58, "SaveLoadThread::haveTask offset");
static_assert(offsetof(SaveLoadThread, asyncSaveLoadOperationQueue) == 0x60, "SaveLoadThread::asyncSaveLoadOperationQueue offset");
static_assert(sizeof(SaveLoadThread) == 0xC0, "SaveLoadThread size");

// Adds the kind of a request to the kinds already finished, when the request asks to be done only once.
inline std::uint32_t MarkFinished(std::uint32_t a_flags, std::uint32_t a_kind, std::uint32_t a_finished)
{
    constexpr std::uint32_t kOncePerRound = 0x10000000;

    if ((a_flags & kOncePerRound) != 0) {
        a_finished |= a_kind;
    }
    return a_finished;
}
