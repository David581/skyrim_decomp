// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the class view and Initialize follow the merged bshavok/bhkThreadMemoryRouter_10a1030.h and .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkThreadMemoryRouter_10a0d10, hkMemorySystem_10a0d10: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the merged views have members that cannot be constructed
// MemoryRouter_10a0d10, RouterFlags_10a0d10, HasOwnHeap, bits: GUESS(low) STANDIN; as in the merged bhkThreadMemoryRouter_10a1030.h, with the constructors that are missing there
// userData: CRASHLOGGER_PDB(59818@2026.10.24)
// TlsGetValue: OBSERVED
// Initialize, InitializeRouter, threadMemory, router, initFlags, name, unk248, ownerThreadId, initialized, unk000, unk00, g_isMemorySystemReady, g_memoryRouterTlsSlot, g_lock33387d0, GetMemorySystem_abfb50, SlotNN, a_name, a_stackSize, a_isDelayed, a_flags, a_flagBits, a_bits, a_other, a_memoryRouter, a_options, a_slot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bshavok/hkLifoAllocator_ab3a20.h"
#include "bshavok/hkThreadMemory_10e10d0.h"

// The allocators of one thread, a partial view.
struct MemoryRouter_10a0d10 : hkLifoAllocator
{
    MemoryRouter_10a0d10();   // callee at 0xaa38f0, declared only
    ~MemoryRouter_10a0d10();  // callee at 0x10a1910, declared only

    std::uint8_t unk00[0x70];  // 00
    void*        userData;     // 70
};
static_assert(sizeof(MemoryRouter_10a0d10) == 0x78, "MemoryRouter_10a0d10 size");

// The one-word set of start-up options, handed over by value.
struct RouterFlags_10a0d10
{
    explicit RouterFlags_10a0d10(std::int32_t a_bits) : bits(a_bits) {}
    // Copies the option word.
    RouterFlags_10a0d10(const RouterFlags_10a0d10& a_other) : bits(a_other.bits) {}

    // Whether the thread gets a block allocator of its own.
    bool HasOwnHeap() const { return (bits & 1) != 0; }

    std::int32_t bits;  // 00
};

// Havok's memory system, a partial view.
class hkMemorySystem_10a0d10
{
public:
    virtual ~hkMemorySystem_10a0d10();                                                                       // 00
    virtual void Slot01();                                                                                   // 01
    virtual void Slot02();                                                                                   // 02
    virtual void Slot03(MemoryRouter_10a0d10& a_memoryRouter, const char* a_name, std::int32_t a_flagBits);  // 03

    // Passes the options on to the virtual call as one plain word.
    void InitializeRouter(MemoryRouter_10a0d10& a_memoryRouter, const char* a_name, RouterFlags_10a0d10 a_options)
    {
        Slot03(a_memoryRouter, a_name, a_options.bits);
    }
};

hkMemorySystem_10a0d10& GetMemorySystem_abfb50();  // callee at 0xabfb50

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_slot);

extern BSSpinLock    g_lock33387d0;          // rva: 0x33387d0
extern std::uint32_t g_isMemorySystemReady;  // rva: 0x33387c8
extern std::uint32_t g_memoryRouterTlsSlot;  // rva: 0x325a844

// The memory allocators of one thread.
class bhkThreadMemoryRouter_10a0d10
{
public:
    // Sets the allocators up at once, unless that is left to Initialize.
    bhkThreadMemoryRouter_10a0d10(const BSFixedString& a_name, std::uint32_t a_stackSize, bool a_isDelayed, std::int32_t a_flags);  // compared: 0x10a0d10

    // Sets the allocators of the calling thread up, once the memory system runs. The compiled copy is at 0x10a1030.
    void Initialize()
    {
        while (g_isMemorySystemReady == 0) {
            Sleep(1);
        }
        if (!initialized && !TlsGetValue(g_memoryRouterTlsSlot)) {
            {
                BSSpinLockGuard lock(g_lock33387d0);
                if (initFlags.HasOwnHeap()) {
                    router.userData = &threadMemory;
                }
                hkMemorySystem_10a0d10& memorySystem = GetMemorySystem_abfb50();
                memorySystem.InitializeRouter(router, name.value, initFlags);
                router.Functionab3a20();
            }
            ownerThreadId = GetCurrentThreadId();
            initialized = true;
        }
    }

    std::uint32_t           unk000;         // 000
    hkThreadMemory_10e10d0  threadMemory;   // 008
    MemoryRouter_10a0d10    router;         // 1C0
    RouterFlags_10a0d10     initFlags;      // 238
    BSFixedString           name;           // 240
    std::uint32_t           unk248;         // 248
    std::uint32_t           ownerThreadId;  // 24C
    bool                    initialized;    // 250
};
static_assert(offsetof(bhkThreadMemoryRouter_10a0d10, threadMemory) == 0x008, "bhkThreadMemoryRouter_10a0d10::threadMemory offset");
static_assert(offsetof(bhkThreadMemoryRouter_10a0d10, router) == 0x1C0, "bhkThreadMemoryRouter_10a0d10::router offset");
static_assert(offsetof(bhkThreadMemoryRouter_10a0d10, name) == 0x240, "bhkThreadMemoryRouter_10a0d10::name offset");
static_assert(offsetof(bhkThreadMemoryRouter_10a0d10, initialized) == 0x250, "bhkThreadMemoryRouter_10a0d10::initialized offset");
static_assert(sizeof(bhkThreadMemoryRouter_10a0d10) == 0x258, "bhkThreadMemoryRouter_10a0d10 size");
