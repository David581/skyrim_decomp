// Source exposure: mixed (CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names from CrashLogger PDB as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ExtraHavok, ExtraHavok::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataBase, ExtraDataBase::next, HavokRefObject, HavokRefObject::refCount, HavokRefPtr, ExtraHavok::world, ExtraHavok::refObj: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class ExtraDataBase
{
public:
    ExtraDataBase() : next(nullptr) {}
    virtual ~ExtraDataBase();

    ExtraDataBase* next;
};
static_assert(sizeof(ExtraDataBase) == 0x10, "ExtraDataBase size");

class HavokRefObject
{
public:
    virtual ~HavokRefObject();

    long refCount;
};
static_assert(offsetof(HavokRefObject, refCount) == 0x08, "HavokRefObject::refCount offset");

struct HavokRefPtr
{
    HavokRefPtr() : ptr(nullptr) {}

    explicit HavokRefPtr(HavokRefObject* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            // Atomic reference count increment for intrusive Havok object lifetime.
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    HavokRefObject* ptr;
};

class ExtraHavok : public ExtraDataBase
{
public:
    explicit ExtraHavok(HavokRefObject* a_world);

    HavokRefPtr world;
    HavokRefPtr refObj;
};
static_assert(offsetof(ExtraHavok, world) == 0x10, "ExtraHavok::world offset");
static_assert(offsetof(ExtraHavok, refObj) == 0x18, "ExtraHavok::refObj offset");
static_assert(sizeof(ExtraHavok) == 0x20, "ExtraHavok size");
