// Source exposure: mixed (local binary analysis and community declarations).
// Code origin: original; declarations reduced from pinned community headers. Stamped as a twin of matched 0xeb96a0 (bssystem/ArchiveFile_eb96a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0xeb9e60 Ownereb9e60::Functioneb9e60
#include "Ownereb9e60.h"

// guess: same compiled code as matched 0xeb96a0 apart from relocated fields; its role here is not established.
bool Ownereb9e60::Functioneb9e60()
{
    if (!buffer) {
        bufferReadSize = 0;
        pos = 0;
        buffer = nullptr;
        if (bufferAllocSize) {
            buffer = AllocateBuffer(bufferAllocSize);
        }
        isGood = true;
    }
    return true;
}
