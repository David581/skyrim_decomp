// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation f4_decomp; CommonLibSSE-NG declarations).
// Code origin: the MemoryManager body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b00000_e_f4.cpp:49
// MemoryManager: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SpecifyMemoryLayout, SpecifyPools, RegisterMemoryManager, BSThreadEvent, InitSDM: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MEMORYSTATUSEX, GlobalMemoryStatusEx, exit: the Windows and C runtime declarations
// ShowMessage_cdec50, a_window, a_text, a_caption, a_type, a_status, a_code, kNotEnoughMemory_1a218f0, kMemoryError_1a218e0, g_store_3273b78, g_storeBuffer_3273b88, kMinimumPageFile, kIconError: GUESS(low)
// initialized, numHeaps, numPhysicalHeaps, heaps, allowOtherContextAllocs, heapsByContext, threadScrapHeap, physicalHeaps, bigAllocHeap, emergencyHeap, smallBlockAllocator, compactingStore, externalHavokAllocator, specialHeaps, allowPoolUse: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sysAllocBytes, mallocBytes, alignmentForPools, mainThreadMemoryProblemPassSignal, failedAllocationSize, numMemoryProblemPassesRun, timeOfLastMemoryProblemPass: GUESS(low); CommonLibSSE-NG has these names at other offsets, the byte counts there are 32 bits wide
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

struct MEMORYSTATUSEX
{
    std::uint32_t dwLength;                 // 00
    std::uint32_t dwMemoryLoad;             // 04
    std::uint64_t ullTotalPhys;             // 08
    std::uint64_t ullAvailPhys;             // 10
    std::uint64_t ullTotalPageFile;         // 18
    std::uint64_t ullAvailPageFile;         // 20
    std::uint64_t ullTotalVirtual;          // 28
    std::uint64_t ullAvailVirtual;          // 30
    std::uint64_t ullAvailExtendedVirtual;  // 38
};
static_assert(sizeof(MEMORYSTATUSEX) == 0x40, "MEMORYSTATUSEX size");

extern "C" __declspec(dllimport) int __stdcall GlobalMemoryStatusEx(MEMORYSTATUSEX* a_status);
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl exit(int a_code);

extern const char kNotEnoughMemory_1a218f0[];
extern const char kMemoryError_1a218e0[];

// A wrapper with C linkage around the system's message box: the exception data of the constructor leaves its call out.
extern "C" int ShowMessage_cdec50(void* a_window, const char* a_text, const char* a_caption, std::uint32_t a_type);  // callee at 0xcdec50

class BSThreadEvent
{
public:
    static void InitSDM();  // callee at 0xceb2d0
};

// A global object that is built in place; the pointer is set once its memory is ready.
extern void*        g_store_3273b78;
extern std::uint8_t g_storeBuffer_3273b88[];

// The page file space the game needs at least.
constexpr std::uint64_t kMinimumPageFile = 512ull * 1024 * 1024;
constexpr std::uint32_t kIconError = 0x10;

class MemoryManager
{
public:
    MemoryManager();  // compared: 0xcde0a0

    void SpecifyMemoryLayout();    // callee at 0x63b950
    void SpecifyPools();           // callee at 0x63b490
    void RegisterMemoryManager();  // callee at 0x63b3d0

    bool          initialized;                        // 000
    std::uint16_t numHeaps;                           // 002
    std::uint16_t numPhysicalHeaps;                   // 004
    void**        heaps;                              // 008
    bool*         allowOtherContextAllocs;            // 010
    void*         heapsByContext[127];                // 018
    void*         threadScrapHeap;                    // 410
    void**        physicalHeaps;                      // 418
    void*         bigAllocHeap;                       // 420
    void*         emergencyHeap;                      // 428
    void*         smallBlockAllocator;                // 430
    void*         compactingStore;                    // 438
    void*         externalHavokAllocator;             // 440
    bool          specialHeaps;                       // 448
    bool          allowPoolUse;                       // 449
    std::uint64_t sysAllocBytes;                      // 450
    std::uint64_t mallocBytes;                        // 458
    std::uint32_t alignmentForPools;                  // 460
    std::uint32_t mainThreadMemoryProblemPassSignal;  // 464
    std::uint64_t failedAllocationSize;               // 468
    std::uint32_t numMemoryProblemPassesRun;          // 470
    std::uint64_t timeOfLastMemoryProblemPass;        // 478
};
static_assert(offsetof(MemoryManager, threadScrapHeap) == 0x410, "MemoryManager::threadScrapHeap offset");
static_assert(sizeof(MemoryManager) == 0x480, "MemoryManager size");
