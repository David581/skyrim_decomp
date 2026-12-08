// Source exposure: mixed (local observations and the labelled sources below).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObject, TESBoundObject, BOUND_DATA, NiNPShortPoint3, boundData, boundMin, boundMax, TESObjectREFR, BSHandleRefObject, NiRefObject, BSTEventSink, IAnimationGraphManagerHolder, OBJ_REFR, objectReference, angle, location, data, parentCell, loadedData, extraList, _refCount: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList, BaseExtraList, BSReadWriteLock, _extraData, _lock, _writerThread, data, presence: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SYMBOLS(tesv-2013-map)
// GetContainer, GetInventoryChanges, NiPoint3, ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetUniqueID: SYMBOLS(tesv-2013-map)
// ExtraDataList::GetReferenceHandle, ExtraDataList::GetLeveledNPC: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// unk90, unk98: GUESS(low) STANDIN; (the last part of this layout is not established).
// NiRefObject::DeleteThis: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESContainer, InventoryChanges, TESObjectCELL, LOADED_REF_DATA, BSAnimationGraphEvent, BSExtraData, BSTEventSource, BSEventNotifyControl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PresenceBitfield: CRASHLOGGER_PDB(59818@2026.10.24)
// local and parameter names: GUESS(low)
#pragma once

#include "TESForm.h"

#include <intrin.h>

class TESContainer;
class InventoryChanges;
class TESObjectCELL;

class TESObject : public TESForm
{
public:
    ~TESObject() override;
};

struct NiNPShortPoint3
{
    std::int16_t x;
    std::int16_t y;
    std::int16_t z;
};

struct BOUND_DATA
{
    NiNPShortPoint3 boundMin;
    NiNPShortPoint3 boundMax;
};

class TESBoundObject : public TESObject
{
public:
    ~TESBoundObject() override;

    BOUND_DATA boundData;
};
struct LOADED_REF_DATA;
struct BSAnimationGraphEvent;
struct BSExtraData;
struct PresenceBitfield;

template <class Event>
class BSTEventSource;

enum class BSEventNotifyControl : std::uint32_t;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
    virtual BSEventNotifyControl ProcessEvent(const Event*, BSTEventSource<Event>*) = 0;
};

// Partial virtual slot list, limited to the destructor.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
};

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

protected:
    long _refCount;
};

class BSHandleRefObject : public NiRefObject
{
public:
    void DecRefCount()
    {
        if ((_InterlockedDecrement(&_refCount) & 0x3ff) == 0) {
            DeleteThis();
        }
    }
};

struct NiPoint3
{
    float x;
    float y;
    float z;
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;
    NiPoint3 angle;
    NiPoint3 location;
};

class BSReadWriteLock
{
    std::uint32_t _writerThread;
    std::uint32_t _lock;
};

class BaseExtraList
{
public:
    virtual ~BaseExtraList();
    BSExtraData* data;
    PresenceBitfield* presence;
};

class ExtraDataList
{
public:
    void GetUniqueID(std::uint16_t& uniqueID, std::uint32_t& ownerID) const;
    TESForm* GetLeveledNPC() const;
    std::uint32_t* GetReferenceHandle(std::uint32_t* handle) const;

    BaseExtraList _extraData;
    BSReadWriteLock _lock;
};

// Partial virtual interface: this snapshot uses the inherited slots and omits the additional slots.
class TESObjectREFR : public TESForm, public BSHandleRefObject,
                      public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    TESContainer* GetContainer() const;
    InventoryChanges* GetInventoryChanges(bool noInit);

    OBJ_REFR data;              // 40
    TESObjectCELL* parentCell;  // 60
    LOADED_REF_DATA* loadedData; // 68
    ExtraDataList extraList;    // 70
    std::uint64_t unk90;        // 90
    std::uint64_t unk98;        // 98
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
