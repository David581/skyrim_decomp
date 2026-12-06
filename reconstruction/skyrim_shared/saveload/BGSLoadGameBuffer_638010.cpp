// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x638010 BGSLoadGameBuffer::~BGSLoadGameBuffer
// CI hash: 0x638010 ??_GBGSLoadGameBuffer@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSLoadGameBuffer_638010.h"

// The compared function is the scalar deleting destructor, which runs this destructor body.
BGSLoadGameBuffer::~BGSLoadGameBuffer()
{
    if (block) {
        heap->Deallocate(block);
        block = nullptr;
        heap = nullptr;
        blockSize = 0;
    }
}
