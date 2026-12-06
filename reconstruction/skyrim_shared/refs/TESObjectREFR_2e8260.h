// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESBoundObject, TESContainer, TESObjectCONT, TESNPC, InventoryChanges, ExtraDataList: EXE_RTTI
// TESObjectREFR::AddWornItem, TESObjectREFR::MakeInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetContainer, TESForm::formType, FormType, FormType::Container, FormType::NPC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetContainer's body here is written from the listing
// TESObjectREFR::baseObject, InventoryChanges::AddItemChange231280, wornItem, wornCount, wornExtra, holder, unk*, pad*: GUESS(low)
#pragma once

#include <cstdint>

enum class FormType : std::uint8_t
{
    Container = 0x1C,
    NPC = 0x2B
};

class ExtraDataList;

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

class TESObjectREFR;

class InventoryChanges
{
public:
    // Records a change of the item's count for the holder; the three flags stay off here.
    void AddItemChange231280(TESBoundObject* wornItem, std::int32_t wornCount, TESObjectREFR* holder,
                             ExtraDataList* wornExtra, bool unk1, bool unk2, bool unk3);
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

    InventoryChanges* MakeInventoryChanges();

    // Virtual in the game (NG slot 0x57); defined here out of line. The third argument is passed on
    // whole as a pointer, so it is read as the item's extra data rather than NG's flag.
    bool AddWornItem(TESBoundObject* wornItem, std::int32_t wornCount, ExtraDataList* wornExtra);

    // 08
    std::uint8_t unk08[0x38];
    // 40
    TESBoundObject* baseObject;
};
