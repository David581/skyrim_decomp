// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectREFR::GetInventoryChanges, TESBoundObject, TESBoundAnimObject, TESContainer, TESObjectCONT, TESActorBaseData, TESNPC, TESDataHandler, InventoryChanges, InventoryEntryData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); minimal views
// TESObjectREFR::GetInventoryItemAt: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDataHandler::merchantInventory: CRASHLOGGER_PDB(59818@2026.10.24)
// FormType, FormType::Container, FormType::NPC, TESBoundObject::formType, TESObjectREFR::GetContainer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType is declared on the TESForm base there; GetContainer is a static helper on the base object here
// TESObjectREFR::baseObject, TESDataHandler::singleton, InventoryChanges::GetEntryAt238940, selector, useMerchant, object, unk*: GUESS(low)
#pragma once

#include <cstdint>

enum class FormType : std::uint8_t
{
    Container = 0x1c,
    NPC = 0x2b
};

class InventoryEntryData;

class InventoryChanges
{
public:
    InventoryEntryData* GetEntryAt238940(int selector);
};

class TESBoundObject
{
public:
    virtual ~TESBoundObject();

    std::uint8_t unk08[0x12];
    FormType     formType;
    std::uint8_t unk1B[5];
};
static_assert(0x20 == sizeof(TESBoundObject), "bound object size");

class TESBoundAnimObject : public TESBoundObject
{
public:
    std::uint8_t unk20[0x10];
};

class TESActorBaseData
{
public:
    virtual ~TESActorBaseData();
    std::uint8_t unk08[0x50];
};

class TESContainer
{
public:
    virtual ~TESContainer();
};

class TESObjectCONT : public TESBoundAnimObject, public TESContainer
{
};

class TESNPC : public TESBoundAnimObject, public TESActorBaseData, public TESContainer
{
};

class TESDataHandler
{
public:
    std::uint8_t       unk00[0xDB8];
    InventoryChanges*  merchantInventory;

    static TESDataHandler* singleton;
};
static_assert(0xDC0 == sizeof(TESDataHandler), "data handler object size");

class TESObjectREFR
{
public:
    InventoryChanges*   GetInventoryChanges(int selector) const;
    InventoryEntryData* GetInventoryItemAt(int selector, bool useMerchant);

    // The container component of a base object, null for kinds without one.
    static TESContainer* GetContainer(TESBoundObject* object)
    {
        switch (object->formType) {
        case FormType::Container:
            return static_cast<TESObjectCONT*>(static_cast<TESBoundAnimObject*>(object));
        case FormType::NPC:
            return static_cast<TESNPC*>(static_cast<TESBoundAnimObject*>(object));
        default:
            return nullptr;
        }
    }

    std::uint8_t    unk00[0x40];
    TESBoundObject* baseObject;
};
static_assert(0x48 == sizeof(TESObjectREFR), "reference size");
