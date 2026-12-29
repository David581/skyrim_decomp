// Source exposure: mixed (community headers; CrashLogger PDB names; sibling names, and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the list, the entry and the memory context come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; BSSimpleList::AddHead and AutoMemContext are included, not copied
// InventoryChanges_23eb70, InventoryEntryData_23eb70: STANDIN GUESS(low); the merged InventoryChanges and InventoryEntryData lack the members this unit calls
// InventoryEntryData_23eb70::LoadGame: GUESS(low); the name of the merged skyrim_shared/inventory/InventoryEntryData_22a610.h
// InventoryEntryData_23eb70::DestroyExtraLists: GUESS(low); the name of the merged skyrim_shared/inventory/InventoryEntryData_228200.h
// BGSLoadGameBuffer, BGSLoadFormData, BGSLoadFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::buffer, unk10, unk18, unk1C, unk20, bufferPosition, GetVersion, formID, size, uncompressedSize, form, changeFlags, oldChangeFlags, flags, version: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSChangeFlags, BGSChangeFlags::bits, unk22: GUESS(low)
// BGSLoadGameBuffer::LoadVariableSizedValue, BGSLoadFormData::GetForm, TESContainer::ContainerCanHoldForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names taken from the merged InventoryEntryData_22a610.h, BGSSaveLoadGame_619cd0.h and TESFullName_3c8410.h
// TESContainer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kItemExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges_23eb70::LoadGame, InventoryChanges_23eb70::AddEntry, kInventoryMemoryContext, a_buffer, a_owner, a_form, a_entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "InventoryEntryData_2284d0.h"

// The allocation context while an inventory is read.
constexpr std::uint32_t kInventoryMemoryContext = 0x62;

// A set of changes a save holds for a form.
struct BGSChangeFlags
{
    std::uint32_t bits;
};

// A piece of a save file that is being read. Partial view: the merged views keep the change flags as plain numbers.
class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();       // 00
    virtual std::uint8_t GetVersion();  // 01

    std::uint32_t LoadVariableSizedValue();  // callee at 0x637e10

    void*         buffer;          // 08
    std::uint64_t unk10;           // 10
    std::uint32_t unk18;           // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t bufferPosition;  // 24
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");

// Which form a piece of a save file belongs to, and what has changed in it.
class BGSLoadFormData
{
public:
    TESForm* GetForm();  // callee at 0x637490

    std::uint32_t  formID;            // 00
    std::uint32_t  size;              // 04
    std::uint32_t  uncompressedSize;  // 08
    TESForm*       form;              // 10
    BGSChangeFlags changeFlags;       // 18
    BGSChangeFlags oldChangeFlags;    // 1C
    std::uint16_t  flags;             // 20
    std::uint8_t   unk22;             // 22
    std::uint8_t   version;           // 23
};
static_assert(sizeof(BGSLoadFormData) == 0x28, "BGSLoadFormData size");

// The part of a save that belongs to one form.
class BGSLoadFormBuffer : public BGSLoadGameBuffer, public BGSLoadFormData
{
};
static_assert(sizeof(BGSLoadFormBuffer) == 0x50, "BGSLoadFormBuffer size");

// The part of a reference's saved changes that belongs to the extra data of its items.
constexpr BGSChangeFlags kItemExtraData = { 1 << 10 };

class TESContainer
{
public:
    // Whether a container can hold a form, or the object a reference places.
    static bool ContainerCanHoldForm(TESForm* a_form);  // callee at 0x1e0c50
};

// The entry with the members the merged InventoryEntryData lacks.
class InventoryEntryData_23eb70 : public InventoryEntryData
{
public:
    // An entry without an object.
    InventoryEntryData_23eb70()
    {
        object = nullptr;
        extraLists = nullptr;
        countDelta = 0;
    }

    void LoadGame(BGSLoadGameBuffer* a_buffer, TESObjectREFR* a_owner);  // callee at 0x22a610
    void DestroyExtraLists();                                            // callee at 0x228200

    // Entries come from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(InventoryEntryData_23eb70) == 0x18, "InventoryEntryData size");

// The inventory with the members the merged InventoryChanges lacks.
class InventoryChanges_23eb70 : public InventoryChanges
{
public:
    // Reads the entries of the inventory from a save.
    void LoadGame(BGSLoadFormBuffer* a_buffer);  // compared: 0x23eb70

    // Puts an entry in front of the others.
    void AddEntry(InventoryEntryData* a_entry)
    {
        BSSimpleList<InventoryEntryData*>* const entries = entryList;
        if (a_entry) {
            entries->AddHead(a_entry);
        }
    }
};
