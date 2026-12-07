// Source exposure: mixed (CrashLogger-derived names; the pinned image listing).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB, as labelled.
// hkMemoryAllocator, BlockAlloc: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMemoryAllocator::~hkMemoryAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionaaa720: GUESS(low)
#pragma once

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();                // 00
    virtual void* BlockAlloc(int a_numBytes);    // 01

    void* Functionaaa720(const int* a_numBytes);  // 0xaaa720
};
