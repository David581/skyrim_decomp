// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names and layouts; through bshavok/hkpCharacterRigidBody_b98af0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCharacterRigidBody: EXE_RTTI STANDIN; only the virtual functions up to the last one used here are declared; the merged bshavok/hkpCharacterRigidBody_b994e0.h brings a second hkArray
// hkpCharacterRigidBody::CheckSupport: GUESS(high) OBSERVED; the timer that the function starts carries this name in the pinned image
// hkpSurfaceInfo, supportedState, surfaceNormal, surfaceVelocity, surfaceDistanceExcess, surfaceIsDynamic: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged bshavok/hkpCharacterRigidBody_b994e0.h
// hkpCharacterRigidBody::GetSupportInfo: GUESS(medium); as in the merged unit of 0xb98af0
// hkpCharacterRigidBody::GetGround: GUESS(low); as in the merged unit of 0xb994e0
// hkpCharacterRigidBody_b98af0, SupportInfo, hkStepInfo_b98af0, hkMonitorStream_b98af0, hkLifoAllocator_b98af0, hkVector4_b98af0, NextMultipleOf_b98af0, hkArray, hkArrayUtil, hkContainerHeapAllocator, hkBool: from the included headers, labelled there
// SupportArray, GetNumBytes, FreeBlock, FreeElements, FreeLocal, FreeHeap, localData, localCapacity, kExpectedSupports, g_timerCheckSupport19f6a60: GUESS(low)
// Unk_01, Unk_02, a_stepInfo, a_supportInfo, a_supports, a_useDynamicVelocity, a_ground, a_capacity, a_count, a_block, a_data, supports: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCharacterRigidBody_b98af0.h"

extern const char g_timerCheckSupport19f6a60[];  // data at 0x19f6a60, the name of this function's timer

// The ground under a character, put together from all the points that carry it.
struct hkpSurfaceInfo
{
    hkpCharacterRigidBody_b98af0::SupportedState supportedState;         // 00
    hkVector4_b98af0                             surfaceNormal;          // 10
    hkVector4_b98af0                             surfaceVelocity;        // 20
    float                                        surfaceDistanceExcess;  // 30
    hkBool                                       surfaceIsDynamic;       // 34
};
static_assert(sizeof(hkpSurfaceInfo) == 0x40, "hkpSurfaceInfo size");

// Contacts in a block of the thread's stack memory. The arrays of bshavok/hkpCharacterRigidBody_b98af0.h do the same for any
// element type; there the step that gives heap storage back also resets the data pointer
// and the capacity, which the function compared here does not do.
class SupportArray : public hkArray<hkpCharacterRigidBody_b98af0::SupportInfo>
{
public:
    using SupportInfo = hkpCharacterRigidBody_b98af0::SupportInfo;

    explicit SupportArray(std::int32_t a_capacity) : hkArray<SupportInfo>(nullptr), localCapacity(a_capacity)
    {
        _data = a_capacity ? static_cast<SupportInfo*>(hkLifoAllocator_b98af0::GetInstance().Allocate(GetNumBytes(a_capacity))) : nullptr;
        _capacityAndFlags = a_capacity | kDontDeallocate;
        localData = _data;
    }

    ~SupportArray()
    {
        FreeLocal();
        FreeHeap();
    }

    // Blocks are taken in steps of 128 bytes.
    static std::int32_t GetNumBytes(std::int32_t a_count)
    {
        return NextMultipleOf_b98af0(128, a_count * static_cast<std::int32_t>(sizeof(SupportInfo)));
    }

    static void FreeBlock(SupportInfo* a_block, std::int32_t a_count)
    {
        hkLifoAllocator_b98af0::GetInstance().Free(a_block, GetNumBytes(a_count));
    }

    static void FreeElements(SupportInfo* a_data, std::int32_t a_count)
    {
        hkContainerHeapAllocator::getAllocator().BufFree(a_data, a_count * static_cast<std::int32_t>(sizeof(SupportInfo)));
    }

    // Gives the block back; the array is empty then, unless it has moved to the heap.
    void FreeLocal()
    {
        SupportInfo* block = localData;
        if (block == _data) {
            _size = 0;
        }
        FreeBlock(block, localCapacity);
    }

    // Gives back the storage of an array that has moved to the heap.
    void FreeHeap()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            FreeElements(_data, _capacityAndFlags & hkArrayUtil::kCapacityMask);
        }
    }

    SupportInfo* localData;      // 10
    std::int32_t localCapacity;  // 18
};

// Drives a rigid body as a character. Partial view: the members are left out.
class hkpCharacterRigidBody
{
public:
    using SupportInfo = hkpCharacterRigidBody_b98af0::SupportInfo;

    virtual ~hkpCharacterRigidBody();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    // Finds out whether something carries the character and, if so, what the ground is like.
    virtual void CheckSupport(const hkStepInfo_b98af0& a_stepInfo, hkpSurfaceInfo& a_ground);  // 03, compared: 0xb98920
    virtual hkpCharacterRigidBody_b98af0::SupportedState GetSupportInfo(const hkStepInfo_b98af0& a_stepInfo, hkArray<SupportInfo>& a_supportInfo);  // 04, at 0xb98af0
    virtual void GetGround(const hkArray<SupportInfo>& a_supports, hkBool a_useDynamicVelocity, hkpSurfaceInfo& a_ground) const;  // 05, at 0xb994e0
};
