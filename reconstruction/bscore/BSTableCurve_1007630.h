// Source exposure: mixed (CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names from CrashLogger PDB as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSTableCurve, BSTableCurve::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// RefObjectBase, RefObjectBase::refCount, g_totalRefObjectCount, BSTableCurve::entries, BSTableCurve::count: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern volatile long g_totalRefObjectCount;

class RefObjectBase
{
public:
    virtual ~RefObjectBase();

    RefObjectBase() : refCount(0)
    {
        // Atomic increment of global live reference-counted object counter.
        _InterlockedIncrement(&g_totalRefObjectCount);
    }

    std::uint32_t refCount;
    std::uint32_t pad0C;
};
static_assert(offsetof(RefObjectBase, refCount) == 0x08, "refCount offset");
static_assert(sizeof(RefObjectBase) == 0x10, "RefObjectBase size");

class BSTableCurve : public RefObjectBase
{
public:
    BSTableCurve();

    void* entries;
    std::uint32_t count;
    std::uint32_t pad1C;
};
static_assert(offsetof(BSTableCurve, entries) == 0x10, "entries offset");
static_assert(offsetof(BSTableCurve, count) == 0x18, "count offset");
static_assert(sizeof(BSTableCurve) == 0x20, "BSTableCurve size");
