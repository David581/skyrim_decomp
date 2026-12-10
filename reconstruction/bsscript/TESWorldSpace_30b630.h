// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 4 PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. NiRefObject::DropReference and the NiPointer reset have the shape of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount) and include/RE/N/NiSmartPointer.h (NiPointer assignment) (MIT); those bodies were not opened.
// TESWorldSpace, BSPortalGraph, NiRefObject: EXE_RTTI
// ClearData, portalGraph, NiPointer, DeleteThis, MemoryManager, MemoryManager::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// maxHeightData, MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// multiboundRefMap, refMultiboundMap: SYMBOLS(fo4-pdb)
// TESWorldSpace::Function30fa00, MultiboundRefMap, RefMultiboundMap, GetMemoryManager, FreeHeapBlock30b630, g_memoryManager369a810, g_memoryManagerState369ac98, NiRefObject::DropReference, NiPointer::Reset, refCount, state, block, alignedBlock, remaining, held, unk008, unk148: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MemoryManager
{
public:
    void EnsureInit(std::uint32_t* state);
    void Deallocate(void* block, bool alignedBlock);
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

// The memory manager, set up on first use.
inline MemoryManager* GetMemoryManager()
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
    }
    return &g_memoryManager369a810;
}

// noexcept: the target's exception data has a terminate state covering this release.
inline void FreeHeapBlock30b630(void* block) noexcept
{
    GetMemoryManager()->Deallocate(block, false);
}

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void DropReference()
    {
        // other threads may hold the same object, so the count drops atomically
        const long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // 08
    long refCount;
};

class BSPortalGraph : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    // Guess: lets go of the held object, if any.
    void Reset()
    {
        if (_ptr) {
            T* held = _ptr;
            _ptr = nullptr;
            held->DropReference();
        }
    }

    T* _ptr;
};

// Guess: the world's tables between references and multibound nodes, owned by the world.
class MultiboundRefMap
{
public:
    virtual ~MultiboundRefMap();
};

class RefMultiboundMap
{
public:
    virtual ~RefMultiboundMap();
};

class TESWorldSpace
{
public:
    virtual void ClearData();

    // Guess: releases the world's cell table and the data kept with it.
    void Function30fa00();

    std::uint8_t              unk008[0x128];
    // 130
    NiPointer<BSPortalGraph>  portalGraph;
    // 138
    MultiboundRefMap*         multiboundRefMap;
    // 140
    RefMultiboundMap*         refMultiboundMap;
    std::uint8_t              unk148[0x208];
    // 350
    std::int8_t*              maxHeightData;
};
static_assert(0x130 == offsetof(TESWorldSpace, portalGraph), "the portal graph sits at 0x130");
static_assert(0x350 == offsetof(TESWorldSpace, maxHeightData), "the height data sits at 0x350");
