// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// CombatCoverSearchResult, CombatCoverSearchResult::CombatCoverSearchResult, CombatObject, NiRefObject: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, CombatCoverSearch, CombatCoverLocation, refCount, pad0C, ms_uiObjects, IncRefCount, m_pObject, unknown10, result, search, location: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    NiRefObject()
        : refCount(0)
    {
        // Increment the global live reference-counted object counter atomically.
        _InterlockedIncrement(&ms_uiObjects);
    }

    virtual ~NiRefObject();

    void IncRefCount()
    {
        // Increment the intrusive object reference count atomically.
        _InterlockedIncrement(&refCount);
    }

    static volatile long ms_uiObjects;

    volatile long refCount;  // 08
    std::uint32_t pad0C;     // 0C
};
static_assert(offsetof(NiRefObject, refCount) == 0x08, "refCount offset");
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class CombatObject : public NiRefObject
{
public:
    CombatObject() {}
};
static_assert(sizeof(CombatObject) == 0x10, "CombatObject size");

template <class T>
class NiPointer
{
public:
    NiPointer()
        : m_pObject(nullptr)
    {
    }

    NiPointer(T* a_object)
        : m_pObject(a_object)
    {
        if (m_pObject) {
            m_pObject->IncRefCount();
        }
    }

    T* operator->() const
    {
        return m_pObject;
    }

    T* m_pObject;
};

struct CombatCoverLocation;
class CombatCoverSearchResult;

class CombatCoverSearch : public CombatObject
{
public:
    std::uint8_t unknown10[0x58];     // 10
    CombatCoverSearchResult* result;  // 68
};
static_assert(offsetof(CombatCoverSearch, result) == 0x68, "result offset");

class CombatCoverSearchResult : public CombatObject
{
public:
    explicit CombatCoverSearchResult(CombatCoverSearch* a_search);  // compared: 0x8145f0

    NiPointer<CombatCoverSearch> search;      // 10
    NiPointer<CombatCoverLocation> location;  // 18
};
static_assert(offsetof(CombatCoverSearchResult, search) == 0x10, "search offset");
static_assert(offsetof(CombatCoverSearchResult, location) == 0x18, "location offset");
static_assert(sizeof(CombatCoverSearchResult) == 0x20, "CombatCoverSearchResult size");
