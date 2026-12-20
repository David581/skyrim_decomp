// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESHavokUtilities::FindCollidableRef: CRASHLOGGER_PDB(59818@2026.10.24)
// TESHavokUtilities, NiRefObject, WorldObject, WorldObjectPointer, hkpCollidable, TESObjectREFR, GetWorldObject, GetOwnerRef: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct hkpCollidable;
class TESObjectREFR;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();  // 01

    // Takes a counted reference atomically.
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    // Drops one counted reference atomically; the last one deletes the object.
    void DecRefCount()
    {
        // Atomically drop one reference and learn the previous count.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

class WorldObject : public NiRefObject
{
};

// Counted pointer to the world object a collidable belongs to.
class WorldObjectPointer
{
public:
    explicit WorldObjectPointer(WorldObject* source) :
        object(source)
    {
        if (object) {
            object->IncRefCount();
        }
    }

    ~WorldObjectPointer()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    operator WorldObject*() const { return object; }

    WorldObject* object;  // 00
};

WorldObject* GetWorldObject(const hkpCollidable* collidable);  // external
TESObjectREFR* GetOwnerRef(WorldObject* object);  // external

class TESHavokUtilities
{
public:
    static TESObjectREFR* FindCollidableRef(const hkpCollidable* collidable);  // compared: 0x404740
};
