// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkMemoryAllocator: EXE_RTTI
// hkMemoryAllocator::blockAllocBatch: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMemoryAllocator::allocateBlock: GUESS(low)
#pragma once

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();
    virtual void* allocateBlock(int blockSize);

    void blockAllocBatch(void** blocks, int count, int blockSize);
};
