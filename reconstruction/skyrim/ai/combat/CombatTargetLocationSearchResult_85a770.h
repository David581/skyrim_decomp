// Source exposure: mixed (CrashLogger PDB layout and names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and field names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// CombatTargetLocationSearchResult, CombatTargetLocationSearch, CombatTargetLocation, CombatObject, NiRefObject, search, ans, result: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, refCount, pad0C, ms_uiObjects, IncRefCount: GUESS(low)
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
        // Atomic increment of the global live-object counter on construction.
        _InterlockedIncrement(&ms_uiObjects);
    }

    virtual ~NiRefObject();

    void IncRefCount()
    {
        // Atomic reference-count increment for intrusive ownership.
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

struct CombatTargetLocation;
class CombatTargetLocationSearchResult;

class CombatTargetLocationSearch : public CombatObject
{
public:
    CombatTargetLocationSearchResult* result;  // 10
};
static_assert(offsetof(CombatTargetLocationSearch, result) == 0x10, "result offset");

class CombatTargetLocationSearchResult : public CombatObject
{
public:
    explicit CombatTargetLocationSearchResult(CombatTargetLocationSearch* a_search);

    NiPointer<CombatTargetLocationSearch> search;  // 10
    NiPointer<CombatTargetLocation>       ans;     // 18
};
static_assert(offsetof(CombatTargetLocationSearchResult, search) == 0x10, "search offset");
static_assert(offsetof(CombatTargetLocationSearchResult, ans) == 0x18, "ans offset");
static_assert(sizeof(CombatTargetLocationSearchResult) == 0x20, "CombatTargetLocationSearchResult size");
