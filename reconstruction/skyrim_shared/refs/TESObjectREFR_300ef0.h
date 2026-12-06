// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESBoundObject, TESObjectREFR, TESContainer, InventoryChanges, ExtraDataList, InventoryEntryData: EXE_RTTI
// TESObjectREFR::GetContainer, TESObjectREFR::extraList, InventoryChanges::entryList, BSSimpleList, BSSimpleList::Node, Node::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges::GetItemCount: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::LookupFormById, TESObjectREFR::GetContainerChanges: CRASHLOGGER_PDB(59818@2026.10.24); the PDB names carry an address suffix, left out here
// TESObjectREFR::GetGoldCount300ef0, kGoldFormId300ef0, ExtraDataList::DropContainerChanges16e940, BSSimpleList::HasNoEntries, Node::value, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESContainer;
class InventoryEntryData;

class TESForm
{
public:
    static TESForm* LookupFormById(std::uint32_t formId);

    // 00
    std::uint8_t unk00[0x20];
};

class TESBoundObject : public TESForm
{
};

template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        // 00
        T value;
        // 08
        Node* next;
    };

    bool HasNoEntries() const { return head.next == nullptr && head.value == nullptr; }

    // 00
    Node head;
};

class InventoryChanges
{
public:
    std::int32_t GetItemCount(TESBoundObject* item);

    // 00
    BSSimpleList<InventoryEntryData*>* entryList;
};

class ExtraDataList
{
public:
    void DropContainerChanges16e940();

    // 00
    std::uint8_t unk00[0x18];
};

// The form id of the gold coin item.
constexpr std::uint32_t kGoldFormId300ef0 = 0xF;

class TESObjectREFR : public TESForm
{
public:
    TESContainer* GetContainer() const;
    InventoryChanges* GetContainerChanges();
    std::int32_t GetGoldCount300ef0();

    // 20
    std::uint8_t unk20[0x50];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "the extra data list starts at 0x70");
