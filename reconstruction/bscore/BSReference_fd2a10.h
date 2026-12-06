// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSReference, NiObject, NiRefObject: EXE_RTTI
// BSReference::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// Detach1000_2a0, refCount, unk0C, g_refObjectCount331c620, target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Number of live reference-counted objects.
extern volatile long g_refObjectCount331c620;

class NiRefObject
{
public:
    NiRefObject();
    virtual ~NiRefObject()
    {
        // the live-object count is shared across threads
        _InterlockedDecrement(&g_refObjectCount331c620);
    }

    std::uint32_t refCount;
    std::uint32_t unk0C;
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
public:
    NiObject();
    ~NiObject() override {}
};

class BSReference : public NiObject
{
public:
    BSReference();
    ~BSReference() override
    {
        Detach1000_2a0(false);
    }

    void Detach1000_2a0(bool notify);

    void* target;
};
static_assert(sizeof(BSReference) == 0x18, "BSReference size");
