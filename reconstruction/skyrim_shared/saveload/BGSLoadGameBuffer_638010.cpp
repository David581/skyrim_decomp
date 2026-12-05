// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x638010 BGSLoadGameBuffer::~BGSLoadGameBuffer
// CI hash: 0x638010 ??_GBGSLoadGameBuffer@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSLoadGameBuffer_638010.h"

// The compared function is the deleting form: the destructor body is inlined into it.
BGSLoadGameBuffer::~BGSLoadGameBuffer()
{
    if (block) {
        heap->Deallocate(block);
        block = nullptr;
        heap = nullptr;
        blockSize = 0;
    }
}
