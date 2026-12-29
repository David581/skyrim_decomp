// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x62a230 Function62a230
#include "FreeFunction_62a230.h"

// Drains queued save/load requests on the save thread, running each one-shot kind at most once per pass.
void Function62a230(SaveLoadThread* a_thread)
{
    constexpr std::uint32_t kKindMask = 0xFFFFFF;

    a_thread->isBusy = true;
    {
        BSTSmartPointer<bgs::saveload::Request> request;
        std::uint32_t                           finished = 0;
        while (a_thread->asyncSaveLoadOperationQueue.TryPop(&request)) {
            if (a_thread->unk54 != 1) {
                const std::uint32_t flags = request->unk0C;
                const std::uint32_t kind = flags & kKindMask;
                if ((finished & kind) == 0) {
                    a_thread->Function62a300(&request);
                    finished = MarkFinished(flags, kind, finished);
                }
            }
        }
        a_thread->isBusy = false;
    }
}
