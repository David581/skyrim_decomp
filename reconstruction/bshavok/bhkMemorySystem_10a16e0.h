// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; Fallout 4 symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// bhkMemorySystem_10a16e0: EXE_RTTI; the class is bhkMemorySystem, and the slots are those of its table
// mainQuit, threadInit, threadQuit, garbageCollectThread: CRASHLOGGER_PDB(59818@2026.10.24)
// ThreadStack_10a16e0, ThreadPool_10a16e0: GUESS(low); hkLifoAllocator and hkThreadMemory, whose merged members they take over
// ThreadStack_10a16e0::Init, ThreadPool_10a16e0::setMemory: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMemoryRouter_10a16e0, stack, temp, heap, debug, solver, threadMemory: GUESS(low); the per-thread record of allocators that hkMemoryRouter is
// SharedHeap_10a16e0 and its members, sharedHeap, solverAllocator, mainPool, mainRouter, unk778: GUESS(low); the sizes are those of the parts of the merged bhkMemorySystem_10a14f0.h
// SolverAllocator_10a16e0, SolverAllocator_10a16e0::begin, SolverAllocator_10a16e0::end, SolverAllocator_10a16e0::unk18, SolverAllocator_10a16e0::Function10e0820: GUESS(low); the class is hkSolverAllocator
// FlagSet, AnyIsSet, bits, a_mask, Flags, kPersistent, kTemporary, Slot01, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, a_slabSource, a_largeSource, a_internalSource, a_memory, a_count, a_router, a_name, a_flags, a_buffer, a_numBytes: GUESS(low)
// VirtualFree: GUESS(high); the system function behind the import
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkLifoAllocator_aa2ed0.h"
#include "hkThreadMemory_10e1320.h"

extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* a_address, std::size_t a_size, unsigned long a_freeType);

// The stack a thread takes short-lived blocks from. The merged class with all members lacks this function.
class ThreadStack_10a16e0 : public hkLifoAllocator
{
public:
    void Init(hkMemoryAllocator* a_slabSource, hkMemoryAllocator* a_largeSource, hkMemoryAllocator* a_internalSource);  // callee at 0xaa2e30
};

// A thread's own pool. The merged view with all members lacks this function.
class ThreadPool_10a16e0 : public hkThreadMemory_10e1320
{
public:
    void setMemory(hkMemoryAllocator* a_memory, std::uint32_t a_count);  // callee at 0x10e11a0
};

// The allocators one thread works with. The merged hkMemoryRouter views name only the heap.
struct hkMemoryRouter_10a16e0
{
    ThreadStack_10a16e0 stack;         // 00
    hkMemoryAllocator*  temp;          // 50
    hkMemoryAllocator*  heap;          // 58
    hkMemoryAllocator*  debug;         // 60
    hkMemoryAllocator*  solver;        // 68
    ThreadPool_10a16e0* threadMemory;  // 70
};
static_assert(sizeof(hkMemoryRouter_10a16e0) == 0x78, "the size cleared when a thread quits");

// The shared heap behind every thread's pool; only its address is used here.
class SharedHeap_10a16e0 : public hkMemoryAllocator
{
public:
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
};
static_assert(sizeof(SharedHeap_10a16e0) == 0xD8, "shared heap size");

// The solver allocator with the buffer it hands out.
class SolverAllocator_10a16e0 : public hkMemoryAllocator
{
public:
    void Function10e0820(void* a_buffer, std::int32_t a_numBytes);  // callee at 0x10e0820, sets the buffer

    std::uint8_t* begin;         // 08
    std::uint8_t* end;           // 10
    std::uint8_t  unk18[0x450];  // 18
};
static_assert(sizeof(SolverAllocator_10a16e0) == 0x468, "solver allocator size");

// The merged bhkMemorySystem has no virtual functions after the destructor and keeps its parts as raw bytes.
class bhkMemorySystem_10a16e0
{
public:
    // Which half of the allocators a call is about.
    enum Flags
    {
        kPersistent = 1,
        kTemporary = 2,
    };

    // A set of these flags.
    struct FlagSet
    {
        std::int32_t AnyIsSet(std::int32_t a_mask) const { return bits & a_mask; }  // zero when none is set

        std::int32_t bits;  // 00
    };

    virtual ~bhkMemorySystem_10a16e0();                                                                                // 00
    virtual void         Slot01();                                                                                     // 01
    virtual std::int32_t mainQuit(FlagSet a_flags);                                                               // 02, compared: 0x10a16e0
    virtual void         threadInit(hkMemoryRouter_10a16e0& a_router, const char* a_name, FlagSet a_flags);       // 03
    virtual void         threadQuit(hkMemoryRouter_10a16e0& a_router, FlagSet a_flags);                           // 04
    virtual void         Slot05();                                                                                     // 05
    virtual void         Slot06();                                                                                     // 06
    virtual void         Slot07();                                                                                     // 07
    virtual void         Slot08();                                                                                     // 08
    virtual void         Slot09();                                                                                     // 09
    virtual void         Slot10();                                                                                     // 0A
    virtual void         Slot11();                                                                                     // 0B
    virtual void         Slot12();                                                                                     // 0C
    virtual void         garbageCollectThread(hkMemoryRouter_10a16e0& a_router);                                       // 0D

    SharedHeap_10a16e0      sharedHeap;       // 008
    SolverAllocator_10a16e0 solverAllocator;  // 0E0
    ThreadPool_10a16e0      mainPool;         // 548
    hkMemoryRouter_10a16e0  mainRouter;       // 700
    std::uint64_t           unk778;           // 778
};
static_assert(offsetof(bhkMemorySystem_10a16e0, solverAllocator) == 0xE0, "solver allocator offset");
static_assert(offsetof(bhkMemorySystem_10a16e0, mainRouter) == 0x700, "main router offset");
