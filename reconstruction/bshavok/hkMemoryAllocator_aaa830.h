// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryAllocator, ~hkMemoryAllocator, BlockAlloc, BlockFree, BufAlloc, BufFree, BufRealloc, BlockAllocBatch, BlockFreeBatch: CRASHLOGGER_PDB(59818@2026.10.24)
// GetMemoryStatistics, GetAllocatedSize, ResetPeakMemoryStatistics: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMemoryAllocator::MemoryStatistics, a_numBytes, a_ptr, a_reqNumBytesInOut, a_oldNumBytes, a_ptrOld, a_usage, a_ptrsOut, a_ptrsIn, a_numPtrs, a_blockSize, a_obj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

// Virtual slot order and parameter types follow the PDB's hkMemoryAllocator vtable and the community declaration.
// The PDB names the function at this address blockFreeBatch with an address suffix; the vtable name is used.
class hkMemoryAllocator
{
public:
    struct MemoryStatistics;

    virtual ~hkMemoryAllocator();                                                    // 00
    virtual void* BlockAlloc(int a_numBytes);                                        // 01
    virtual void  BlockFree(void* a_ptr, int a_numBytes);                            // 02
    virtual void* BufAlloc(int& a_reqNumBytesInOut);                                 // 03
    virtual void  BufFree(void* a_ptr, int a_numBytes);                              // 04
    virtual void* BufRealloc(void* a_ptrOld, int a_oldNumBytes, int& a_reqNumBytesInOut);  // 05
    virtual void  BlockAllocBatch(void** a_ptrsOut, int a_numPtrs, int a_blockSize);  // 06
    virtual void  BlockFreeBatch(void** a_ptrsIn, int a_numPtrs, int a_blockSize);    // 07
    virtual void  GetMemoryStatistics(MemoryStatistics& a_usage);                      // 08
    virtual int   GetAllocatedSize(const void* a_obj, int a_numBytes);               // 09
    virtual void  ResetPeakMemoryStatistics();                                       // 0A
};
