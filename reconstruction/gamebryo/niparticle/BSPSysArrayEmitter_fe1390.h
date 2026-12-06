// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysArrayEmitter, NiPSysVolumeEmitter, NiTPrimitiveArray, NiAVObject, NiPointer: EXE_RTTI
// BSPSysArrayEmitter::ctor, NiPSysVolumeEmitter::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysVolumeEmitter, NiAVObject, NiPointer, NiTPrimitiveArray, NiTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk78, emitterObjects, data, maxCount, usedCount, activeCount, growthSize, a_capacity, a_growth: GUESS(low)
// NiPointer::ptr: GUESS(low); names not taken from a source
#pragma once
#include <cstddef>
#include <cstdint>

class NiAVObject;

template <class T>
class NiPointer
{
public:
    T* ptr;
};

template <class T>
class NiTArray
{
public:
    explicit NiTArray(std::uint16_t a_capacity, std::uint16_t a_growth)
    {
        maxCount = a_capacity;
        usedCount = 0;
        activeCount = 0;
        growthSize = a_growth;
        data = a_capacity ? new T[a_capacity] : nullptr;
    }
    virtual ~NiTArray();  // 00

    // 08
    T*            data;
    // 10
    std::uint16_t maxCount;
    // 12
    std::uint16_t usedCount;
    // 14
    std::uint16_t activeCount;
    // 16
    std::uint16_t growthSize;
};

template <class T>
class NiTPrimitiveArray : public NiTArray<T>
{
public:
    explicit NiTPrimitiveArray(std::uint16_t a_capacity = 0, std::uint16_t a_growth = 1) :
        NiTArray<T>(a_capacity, a_growth)
    {}
    ~NiTPrimitiveArray() override;  // 00
};

class NiPSysVolumeEmitter
{
public:
    NiPSysVolumeEmitter();
    virtual ~NiPSysVolumeEmitter();  // 00

    // 08
    std::uint8_t unk08[0x70];
};
static_assert(0x78 == sizeof(NiPSysVolumeEmitter), "base part ends at 0x78");

class BSPSysArrayEmitter : public NiPSysVolumeEmitter
{
public:
    BSPSysArrayEmitter();
    ~BSPSysArrayEmitter() override;

    // 78
    std::uint32_t                          unk78;
    // 80
    NiTPrimitiveArray<NiPointer<NiAVObject>> emitterObjects;
};
