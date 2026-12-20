// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: STANDIN GUESS(low); the name the shared header skyrim_shared/refs/BSPointerHandleSmartPointer.h gives this smart pointer
// BGSWaterCollisionManager, BGSWaterCollisionManager::BGSWaterUpdateI, BGSWaterCollisionManager::BGSWaterUpdateI::ClearTrackedRefs, BGSWaterCollisionManager::BGSWaterUpdateI::trackedBodies: CRASHLOGGER_PDB(59818@2026.10.24); ClearTrackedRefs is virtual slot 5, declared here as a plain member
// TESObjectREFR::loadedData, LOADED_REF_DATA, LOADED_REF_DATA::currentWaterType, LOADED_REF_DATA::relevantWaterHeight, TESWaterForm, BSTArray, BSTArray::_size, BSTArray::size, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TrackedBody, TrackedBody::unk00, TrackedBody::handle, BSTArrayHeapAllocator::_pad0C, LOADED_REF_DATA::unk00, BGSWaterUpdateI::unk00, TESObjectREFR::unk30, kNoWaterHeight: GUESS(low); the tracked entries hold the handle of their reference at 0x20
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESWaterForm;

struct LOADED_REF_DATA
{
    std::uint8_t  unk00[0x18];          // 00
    TESWaterForm* currentWaterType;     // 18
    float         relevantWaterHeight;  // 20
};
static_assert(offsetof(LOADED_REF_DATA, relevantWaterHeight) == 0x20, "LOADED_REF_DATA water height offset");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t     unk30[0x38];  // 30
    LOADED_REF_DATA* loadedData;   // 68
};
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "TESObjectREFR loadedData offset");

// The storage half of BSTArray: CommonLibSSE-NG keeps the data pointer in the allocator base.
class BSTArrayHeapAllocator
{
public:
    void* data() const { return _data; }

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t _pad0C;     // 0C
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator
{
public:
    std::uint32_t size() const { return _size; }
    T& operator[](std::uint32_t a_index) const { return static_cast<T*>(data())[a_index]; }

    std::uint32_t _size;  // 10
};

struct TrackedBody
{
    std::uint8_t    unk00[0x20];  // 00
    ObjectRefHandle handle;       // 20
};

class BGSWaterCollisionManager
{
public:
    class BGSWaterUpdateI
    {
    public:
        void ClearTrackedRefs();

        std::uint8_t          unk00[0x10];    // 00
        BSTArray<TrackedBody*> trackedBodies;  // 10
    };
};
static_assert(offsetof(BGSWaterCollisionManager::BGSWaterUpdateI, trackedBodies) == 0x10, "BGSWaterUpdateI tracked bodies offset");
