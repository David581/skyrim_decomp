// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiSkinPartition, NiObject, NiRefObject: EXE_RTTI
// NiSkinPartition::~NiSkinPartition, Partition, SimpleArray, partitions, _data: CRASHLOGGER_PDB(59818@2026.10.24)
// g_refObjectCount331c620, refCount, unk0C, field10, field14, field20, field24, partitionBody: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Number of live reference-counted objects.
extern volatile long g_refObjectCount331c620;

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        // the live-object count is shared across threads
        _InterlockedDecrement(&g_refObjectCount331c620);
    }

    std::uint32_t refCount;
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
public:
    ~NiObject() override {}
};

// An owning array made with new[]; the element count lives in the allocation's cookie.
template <class T>
struct SimpleArray
{
    ~SimpleArray()
    {
        delete[] _data;
    }

    T* _data;
};

class NiSkinPartition : public NiObject
{
public:
    // One bone-limited piece of the skinned mesh.
    struct Partition
    {
        ~Partition();

        std::uint8_t partitionBody[0x50];
    };
    static_assert(0x50 == sizeof(Partition), "one partition record");

    ~NiSkinPartition() override;

    // 10
    std::uint32_t field10;
    std::uint32_t field14;
    // 18
    SimpleArray<Partition> partitions;
    // 20
    std::uint32_t field20;
    std::uint32_t field24;
};
static_assert(0x28 == sizeof(NiSkinPartition), "skin partition size");
