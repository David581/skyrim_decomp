// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess: EXE_RTTI
// MemoryManager, Allocate, EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, DeleteThis, IncRefCount, DecRefCount, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::Function7276d0, QueuedEntry7276d0, kind, tag, first, second, next, flag, gap21, entryHead: GUESS(low)
// g_memoryManager369a810, g_memoryManagerState369ac98, ProcessData7276d0, gap000, middleProcess, gap00, refCount, pointee: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 (resemblance found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (resemblance found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (resemblance found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MemoryManager
{
public:
    void  EnsureInit(std::uint32_t* state);
    void* Allocate(std::size_t size, std::uint32_t alignment, bool alignmentRequired);
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // atomic increment of the shared reference count
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // atomic decrement; the last reference deletes the object
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    // 08
    // volatile: updated with interlocked operations in IncRefCount and DecRefCount above
    volatile long refCount;
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        pointee(nullptr)
    {
    }

    NiPointer& operator=(T* replacement)
    {
        T* old = pointee;
        if (old != replacement) {
            if (replacement) {
                replacement->IncRefCount();
            }
            pointee = replacement;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* pointee;
};

struct QueuedEntry7276d0
{
    // Entries come from the game heap, whose singleton is initialised on first use.
    static void* operator new(std::size_t size) throw()
    {
        if (g_memoryManagerState369ac98 != 2) {
            g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(size, 0, false);
    }

    std::uint32_t           tag;
    // 04
    std::uint32_t           kind;
    // 08
    NiPointer<NiRefObject>  first;
    // 10
    NiPointer<NiRefObject>  second;
    // 18
    QueuedEntry7276d0*      next;
    // 20
    bool                    flag;
    std::uint8_t            gap21[0x7];
};
static_assert(sizeof(QueuedEntry7276d0) == 0x28, "queued entry is 0x28 bytes");

struct ProcessData7276d0
{
    std::uint8_t       gap000[0x198];
    // 198
    QueuedEntry7276d0* entryHead;
};

class ActorProcess
{
public:
    void Function7276d0(std::uint32_t kind, NiRefObject* first, NiRefObject* second, bool flag);

    std::uint8_t       gap00[0x8];
    // 08
    ProcessData7276d0* middleProcess;
};
