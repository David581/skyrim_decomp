// Source exposure: mixed (the pinned image listing; through the included headers, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryRouteraa97e0: GUESS(low) STANDIN; a view of the memory router with the one field used here
// hkMemoryAllocator, g_hkMemoryRouterTlsSlot, TlsGetValue: from bshavok/hkMemoryAllocator_aaa830.h and bshavok/hkMemorySystem_abfb00.h, labelled there
// DeleteCriticalSection: OBSERVED; the import name
// heap, unk00, ModuleLockaa97e0, section, ModuleMapaa97e0, Clear_ab27e0, Destroy_ab27d0, ModuleObjectaa97e0, RemoveReference_aa2890, g_moduleMap325a8f0, g_moduleObject325a8e8, g_moduleLock325a8f8, QuitModule_aa97e0, a_block, a_size, a_section, router: GUESS(low)
// unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
// CRITICAL_SECTION, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bscore/BSCriticalSection_cea7e0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkMemoryAllocator_aaa830.h"
#include "bshavok/hkMemorySystem_abfb00.h"

// The Win32 record.
struct CRITICAL_SECTION
{
    void*          debugInfo;       // 00
    std::int32_t   lockCount;       // 08
    std::int32_t   recursionCount;  // 0C
    void*          owningThread;    // 10
    void*          lockSemaphore;   // 18
    std::uintptr_t spinCount;       // 20
};
static_assert(sizeof(CRITICAL_SECTION) == 0x28, "CRITICAL_SECTION size");

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CRITICAL_SECTION* a_section);

struct MemoryRouteraa97e0
{
    std::uint64_t      unk00;  // 00
    std::uint64_t      unk08;  // 08
    std::uint64_t      unk10;  // 10
    std::uint64_t      unk18;  // 18
    std::uint64_t      unk20;  // 20
    std::uint64_t      unk28;  // 28
    std::uint64_t      unk30;  // 30
    std::uint64_t      unk38;  // 38
    std::uint64_t      unk40;  // 40
    std::uint64_t      unk48;  // 48
    std::uint64_t      unk50;  // 50
    hkMemoryAllocator* heap;   // 58
};

// The lock of the module; its memory comes from the heap of the calling thread.
struct ModuleLockaa97e0
{
    ~ModuleLockaa97e0() { DeleteCriticalSection(&section); }

    static void operator delete(void* a_block, std::size_t a_size)
    {
        const MemoryRouteraa97e0* const router = static_cast<const MemoryRouteraa97e0*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        router->heap->BlockFree(a_block, static_cast<int>(a_size));
    }

    CRITICAL_SECTION section;  // 00
};
static_assert(sizeof(ModuleLockaa97e0) == 0x28, "ModuleLockaa97e0 size");

class ModuleMapaa97e0
{
public:
    void Clear_ab27e0();    // callee at 0xab27e0
    void Destroy_ab27d0();  // callee at 0xab27d0
};

class ModuleObjectaa97e0
{
public:
    void RemoveReference_aa2890();  // callee at 0xaa2890
};

extern ModuleMapaa97e0*    g_moduleMap325a8f0;
extern ModuleObjectaa97e0* g_moduleObject325a8e8;
extern ModuleLockaa97e0*   g_moduleLock325a8f8;

// Gives back the global map, object and lock of the module.
void QuitModule_aa97e0();  // compared: 0xaa97e0
