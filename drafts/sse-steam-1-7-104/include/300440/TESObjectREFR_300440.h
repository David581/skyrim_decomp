// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESForm, TESFaction, BSHandleRefObject, NiRefObject, TESObjectCELL, BGSEncounterZone, ExtraDataList, TESBoundObject: EXE_RTTI
// TESObjectREFR::GetOwner, ExtraDataList::GetTeleportData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetEncounterZone: CRASHLOGGER_PDB(59818@2026.10.24); the PDB name carries an address suffix, left out here
// ExtraDataList::GetOwner, TESObjectCELL::GetOwner, DoorTeleportData, DoorTeleportData::linkedDoor, ObjectRefHandle, BGSEncounterZone::data, ENCOUNTER_ZONE_DATA, ENCOUNTER_ZONE_DATA::zoneOwner, TESForm::formType, TESObjectREFR::data, ::parentCell, ::extraList, OBJ_REFR, OBJ_REFR::objectReference, NiPointer, DeleteThis, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LookupReference17ed00, g_defaultEncounterZone31a5728, TESForm::AsActor, kFurnitureFormType, kDoorFormType, kActivatorFormType, kActorFormType, NiPointer::pointee, refWord, raw, handle, found, owner, teleport, door, base, zone, SlotNN, unkNN: GUESS(low)
// Adapted bodies: the NiPointer destructor resembles the sibling bodies cited below (CC0-1.0); those files were not opened. The header's DecRefCount and NiPointer destructor follow, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer) (MIT); those bodies were not opened.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Actor;
class TESObjectREFR;

class TESForm
{
public:
    enum : std::uint8_t
    {
        kActivatorFormType = 0x18,
        kDoorFormType = 0x1D,
        kFurnitureFormType = 0x28,
        kActorFormType = 0x3E
    };

    virtual ~TESForm();

    Actor* AsActor();

    std::uint8_t unk08[0x12];
    // 1A
    std::uint8_t formType;
    std::uint8_t unk1B[0x5];
};
static_assert(sizeof(TESForm) == 0x20, "form base is 0x20 bytes");

class TESFaction : public TESForm
{
};

class TESBoundObject : public TESForm
{
};

struct ENCOUNTER_ZONE_DATA
{
    TESFaction* zoneOwner;
};

class BGSEncounterZone : public TESForm
{
public:
    // 20
    ENCOUNTER_ZONE_DATA data;
};
static_assert(offsetof(BGSEncounterZone, data) == 0x20, "zone data offset");

extern BGSEncounterZone* g_defaultEncounterZone31a5728;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    volatile long refWord;
    std::uint32_t unk0C;
};

class BSHandleRefObject : public NiRefObject
{
public:
    void DecRefCount()
    {
        // the low ten bits hold the count; the rest of the word is handle state
        if (((_InterlockedExchangeAdd(&refWord, -1) - 1) & 0x3FF) == 0) {
            DeleteThis();
        }
    }
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        pointee(nullptr)
    {
    }


    ~NiPointer()
    {
        if (pointee) {
            pointee->DecRefCount();
        }
    }

    T* operator->() const { return pointee; }
    explicit operator bool() const { return pointee != nullptr; }

    T* pointee;
};

class ObjectRefHandle;

bool LookupReference17ed00(const ObjectRefHandle& handle, NiPointer<TESObjectREFR>& found);

class ObjectRefHandle
{
public:
    std::uint32_t raw;
};

struct DoorTeleportData
{
    ObjectRefHandle linkedDoor;
};

class TESObjectCELL
{
public:
    TESForm* GetOwner();
};

class ExtraDataList
{
public:
    TESForm* GetOwner();
    DoorTeleportData* GetTeleportData();

    std::uint8_t unk00[0x18];
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;
    std::uint8_t unk08[0x18];
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESForm* GetOwner();
    BGSEncounterZone* GetEncounterZone();

    std::uint8_t unk30[0x10];
    // 40
    OBJ_REFR data;
    // 60
    TESObjectCELL* parentCell;
    void* unk68;
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");

class Actor : public TESObjectREFR
{
};

inline Actor* TESForm::AsActor()
{
    return formType == kActorFormType ? static_cast<Actor*>(static_cast<TESObjectREFR*>(this)) : nullptr;
}
