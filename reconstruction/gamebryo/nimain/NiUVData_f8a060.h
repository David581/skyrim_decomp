// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiUVData, NiObject, NiRefObject, NiFloatKey: EXE_RTTI
// NiUVData::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// g_refObjectCount331c620, g_floatKeyDeleters331e700, KeyDeleter, NiFloatKey::GetKeyDeleter, uOffsetKeyCount, uOffsetKeys, uOffsetKeyType, vOffsetKeyCount, vOffsetKeys, vOffsetKeyType, uTilingKeyCount, uTilingKeys, uTilingKeyType, vTilingKeyCount, vTilingKeys, vTilingKeyType, lastValues, channelSizes, refCount, unk*: GUESS(low)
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

    // 08
    std::uint32_t refCount;
    // 0C
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
public:
    ~NiObject() override {}
};

class NiFloatKey;

// Frees a key array of one interpolation type.
using KeyDeleter = void (*)(NiFloatKey* keys);

// The deleter for each float key type, indexed by the type.
extern KeyDeleter g_floatKeyDeleters331e700[];

class NiFloatKey
{
public:
    // The deleter for key arrays of one interpolation type.
    static KeyDeleter GetKeyDeleter(std::int32_t keyType)
    {
        return g_floatKeyDeleters331e700[keyType];
    }
};

void operator delete(void* object, std::size_t size) noexcept;

class NiUVData : public NiObject
{
public:
    ~NiUVData() override;

    // 10
    std::uint32_t uOffsetKeyCount;
    // 14
    std::uint32_t unk14;
    // 18
    NiFloatKey* uOffsetKeys;
    // 20
    std::int32_t uOffsetKeyType;
    // 24
    std::uint32_t vOffsetKeyCount;
    // 28
    NiFloatKey* vOffsetKeys;
    // 30
    std::int32_t vOffsetKeyType;
    // 34
    std::uint32_t uTilingKeyCount;
    // 38
    NiFloatKey* uTilingKeys;
    // 40
    std::int32_t uTilingKeyType;
    // 44
    std::uint32_t vTilingKeyCount;
    // 48
    NiFloatKey* vTilingKeys;
    // 50
    std::int32_t vTilingKeyType;
    // 54
    float lastValues[0x4];
    // 64
    std::uint8_t channelSizes[0x4];
};
static_assert(sizeof(NiUVData) == 0x68, "UV data size per the deleting destructor");
