// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESBoundObject, TESContainer, TESObjectCONT, TESNPC, InventoryChanges: EXE_RTTI
// TESObjectREFR::GetContainer, TESObjectREFR::GetInventoryChanges, TESForm::formType, FormType, FormType::Container, FormType::NPC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetContainer's body here is written from the listing
// TESObjectREFR::Function2e83b0, TESObjectREFR::baseObject, InventoryChanges::FindEntry234260, unk*, pad*: GUESS(low)
#pragma once

#include <cstdint>

enum class FormType : std::uint8_t
{
    Container = 0x1C,
    NPC = 0x2B
};

class TESBoundObject
{
public:
    virtual ~TESBoundObject();

    // 08
    std::uint8_t unk08[0x12];
    // 1A
    FormType formType;
    // 1B
    std::uint8_t pad1B[0x15];
};

class TESContainer
{
public:
    virtual ~TESContainer();
};

class TESObjectCONT : public TESBoundObject, public TESContainer
{
};

class TESNPC : public TESBoundObject
{
public:
    // 30
    std::uint8_t unk30[0x58];
    // 88
    TESContainer container;
};

class InventoryChanges
{
public:
    // Looks the item up among the changes; null when it has no entry.
    void* FindEntry234260(TESBoundObject* item, void* first, void* second);
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    TESContainer* GetContainer() const
    {
        TESContainer* container = nullptr;
        TESBoundObject* base = baseObject;
        if (base) {
            switch (base->formType) {
            case FormType::Container:
                container = static_cast<TESObjectCONT*>(base);
                break;
            case FormType::NPC:
                container = &static_cast<TESNPC*>(base)->container;
                break;
            default:
                break;
            }
        }
        return container;
    }

    InventoryChanges* GetInventoryChanges();

    bool Function2e83b0(TESBoundObject* item);

    // 08
    std::uint8_t unk08[0x38];
    // 40
    TESBoundObject* baseObject;
};
