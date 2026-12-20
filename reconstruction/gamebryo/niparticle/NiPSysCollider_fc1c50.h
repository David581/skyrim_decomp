// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// NiPSysCollider, NiPSysCollider::LinkObject: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream, NiRefObject, NiObject, spawnModifier, manager, next: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiObject;

class NiStream
{
public:
    NiObject* GetObjectFromLinkID();
};

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    volatile long refCount;
    std::uint32_t pad0C;
};

class NiObject : public NiRefObject
{
public:
    void LinkObject(NiStream& stream);
};

class NiPSysCollider : public NiObject
{
public:
    std::uint64_t pad10;
    NiObject* spawnModifier;
    std::uint8_t pad20[0x10];
    NiObject* manager;
    NiPSysCollider* next;

    void LinkObject(NiStream& stream);
};
