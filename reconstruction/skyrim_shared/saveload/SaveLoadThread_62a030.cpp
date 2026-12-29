// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x62a030 SaveLoadThread::Unk_01
// CI hash: 0x62a030 ?Unk_01@SaveLoadThread@@UEAAIXZ
// Adapted bodies: none
#include "SaveLoadThread_62a030.h"

// Waits for requests and carries them out until the thread is told to stop. A kind of request that asked
// to be done once is left out for the rest of the round.
std::uint32_t SaveLoadThread::Unk_01()
{
    constexpr unsigned long kInfinite = 0xFFFFFFFF;
    constexpr std::uint32_t kKindMask = 0xFFFFFF;

    GetThreadScrapHeap(&MemoryManager::Instance(), g_heapName190ad78);
    while (isRunnning) {
        WaitForSingleObjectEx(haveTask, kInfinite, 0);
        isBusy = true;
        {
            BSTSmartPointer<bgs::saveload::Request> request;
            std::uint32_t                           finished = 0;
            while (asyncSaveLoadOperationQueue.TryPop(&request)) {
                if (unk54 != 1) {
                    const std::uint32_t flags = request->unk0C;
                    const std::uint32_t kind = flags & kKindMask;
                    if ((finished & kind) == 0) {
                        Function62a300(&request);
                        finished = MarkFinished(flags, kind, finished);
                    }
                }
            }
            isBusy = false;
        }
    }
    return 0;
}
