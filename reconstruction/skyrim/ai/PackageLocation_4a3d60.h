// Source exposure: mixed (community declarations; CrashLogger PDB names; names and body adapted from the Fallout 4 decompilation, a sibling source; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation, with the form types, cases and member offsets read from the Skyrim listing; declarations from community headers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_6_o2.cpp:1735
// Adapted bodies: PackageLocation::GetIsValidLocation, GetLocCell, GetLocObject, GetLocReferenceHandle (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_6_o2.cpp, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PackageLocation::GetIsValidLocation, GetLocCell, GetLocObject, GetLocReferenceHandle, TESActorBaseData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PackageLocation, PackageLocation::Type, kNearReference, kInCell, kNearEditorLocation, kObjectID, kObjectType, kNearLinkedReference, kNearSelf, Data, object, refHandle, IAIWorldLocationHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// locType, rad: CRASHLOGGER_PDB(59818@2026.10.24)
// kLocationRefTypeForm, kFactionForm, kNPCForm, kCellForm, kReferenceForm, kFormListForm: GUESS(low); named after the same values of FormType in CommonLibSSE-NG
// TESObjectREFR, TESObjectCELL, TESFaction, TESNPC, actorData, BGSListForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// BGSListForm::GetItemIndex: GUESS(low); named as in the merged unit bsscript/SkyrimVM_9e8110.h
// TESActorBaseData::Function1dd650, g_nullRefHandle219e55c: GUESS(low); named as in the merged units of this project, the first returns the rank of the actor in a faction or a negative number
// unk20: GUESS(low)
// cell: GUESS(low); the object member of the union, seen as a cell
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleSmartPointer.h"

// The null reference handle the image keeps in a global.
extern const std::uint32_t g_nullRefHandle219e55c;

// The record types the location check tells apart.
constexpr FormType kLocationRefTypeForm = static_cast<FormType>(0x05);
constexpr FormType kFactionForm = static_cast<FormType>(0x0B);
constexpr FormType kNPCForm = static_cast<FormType>(0x2B);
constexpr FormType kCellForm = static_cast<FormType>(0x3C);
constexpr FormType kReferenceForm = static_cast<FormType>(0x3D);
constexpr FormType kFormListForm = static_cast<FormType>(0x5B);

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class TESObjectCELL : public TESForm
{
};

class TESFaction : public TESForm
{
};

class BGSListForm : public TESForm
{
public:
    // Returns the position of the form in the list, or a negative number.
    std::int32_t GetItemIndex(const TESForm* a_form) const;
};

class TESActorBaseData
{
public:
    std::int8_t Function1dd650(const TESFaction* a_faction, bool a_isPlayer) const;
};

class TESNPC : public TESForm
{
public:
    std::uint8_t     unk20[0x10];  // 20
    TESActorBaseData actorData;    // 30
};
static_assert(offsetof(TESNPC, actorData) == 0x30, "TESNPC::actorData offset");

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();  // 00
};

// Where a package takes place: near a reference, in a cell, at an object of a kind, and so on.
class PackageLocation : public IAIWorldLocationHandle
{
public:
    enum Type
    {
        kNearReference = 0,
        kInCell = 1,
        kNearEditorLocation = 3,
        kObjectID = 4,
        kObjectType = 5,
        kNearLinkedReference = 6,
        kNearSelf = 12
    };

    union Data
    {
        TESForm*       object;
        TESObjectCELL* cell;
        std::uint32_t  refHandle;
    };

    ~PackageLocation() override;  // 00

    // Returns whether the form can serve as the place this location describes.
    bool GetIsValidLocation(TESForm* a_form) const;  // compared: 0x4a3d60

    TESObjectCELL* GetLocCell() const { return locType == kInCell ? data.cell : nullptr; }

    TESForm* GetLocObject() const { return locType == kObjectID ? data.object : nullptr; }

    ObjectRefHandle GetLocReferenceHandle() const
    {
        ObjectRefHandle handle(g_nullRefHandle219e55c);
        if (locType == kNearReference) {
            handle._handle = data.refHandle;
        }
        return handle;
    }

    char          locType;  // 08
    std::uint32_t rad;      // 0C
    Data          data;     // 10
};
static_assert(offsetof(PackageLocation, locType) == 0x08, "PackageLocation::locType offset");
static_assert(offsetof(PackageLocation, data) == 0x10, "PackageLocation::data offset");
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");
