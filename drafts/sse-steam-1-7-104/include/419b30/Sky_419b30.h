// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and offsets as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sky, Sky::currentRoom, TESForm, TESObjectREFR, TESObjectREFR::extraList, ExtraDataList, BSHandleRefObject, NiPointer, ObjectRefHandle, BGSLightingTemplate, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sky::GetCurrentRoomLightingTemplate, GetRoomLightingTemplate: CRASHLOGGER_PDB(59818@2026.10.24)
// ResolveRoomHandle, RefHandleSmartPointer, room, lightingTemplate, handleBits, refCount, pointee, unknown08, unknown34, unknown0C, unknown30, unknown78: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BGSLightingTemplate;

class ExtraDataList
{
public:
    BGSLightingTemplate* GetRoomLightingTemplate();

    std::uint8_t unknown00[0x18];
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unknown08[0x18];
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // the count is shared between threads, so it drops atomically
        if ((_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    std::uint32_t refCount;
    std::uint32_t unknown0C;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t  unknown30[0x40];
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "the extra data list sits at 0x70");

template <class T>
class NiPointer
{
public:
    NiPointer() :
        pointee(nullptr)
    {}

    ~NiPointer()
    {
        if (pointee) {
            pointee->DecRefCount();
        }
    }

    explicit operator bool() const { return pointee != nullptr; }
    T* operator->() const { return pointee; }

    T* pointee;
};

struct ObjectRefHandle
{
    std::uint32_t handleBits;
};

class RefHandleSmartPointer;

bool ResolveRoomHandle(const ObjectRefHandle& handle, RefHandleSmartPointer& out);

// A smart pointer filled from a reference handle when it is constructed.
class RefHandleSmartPointer : public NiPointer<TESObjectREFR>
{
public:
    explicit RefHandleSmartPointer(const ObjectRefHandle& handle)
    {
        ResolveRoomHandle(handle, *this);
    }

    ~RefHandleSmartPointer() {}
};

class Sky
{
public:
    virtual ~Sky();

    BGSLightingTemplate* GetCurrentRoomLightingTemplate();

    std::uint8_t    unknown08[0x28];
    ObjectRefHandle currentRoom;
    std::uint32_t   unknown34;
};
static_assert(offsetof(Sky, currentRoom) == 0x30, "the current room handle sits at 0x30");
