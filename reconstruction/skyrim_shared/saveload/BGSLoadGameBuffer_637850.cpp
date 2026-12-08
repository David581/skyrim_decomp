// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x637850 BGSLoadGameBuffer::~BGSLoadGameBuffer
// Adapted bodies: none
#include "BGSLoadGameBuffer_637850.h"

BGSLoadGameBuffer::~BGSLoadGameBuffer()
{
    if (buffer != nullptr) {
        heap->Deallocate(buffer);
        buffer = nullptr;
        heap = nullptr;
        unk18 = 0;
    }
}
