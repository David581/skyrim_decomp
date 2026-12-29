// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names, sibling symbol-file names and image run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ForEachResult23fa80, kStop, kContinue, OutfitExtraList23fa80, OutfitEntry23fa80, OutfitChanges23fa80, OutfitItemVisitor23fa80, HasExtra, GetOutfitID, IsFromOutfit, SetOutfit, AddOutfitObjects, GetEntry, AddItem, GetChanges, Function23fa80, unk00, unk08, unk10, unk18, kOutfitItemExtra: GUESS(low)
// a_items, a_visitor, a_item, a_outfit, a_type, a_count, a_extraList, a_objects, a_leveledIndex, a_size, a_arg2, a_arg4: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"
#include "../../skyrim_shared/inventory/InventoryChanges_23c380.h"

// What a visitor answers after each element.
enum class ForEachResult23fa80 : std::uint32_t
{
    kStop,
    kContinue
};

// The type number of the extra data that names the outfit an item came with.
constexpr std::uint8_t kOutfitItemExtra = 0x8E;

// The merged ExtraDataList has neither its constructor nor its members.
class OutfitExtraList23fa80 : public ExtraDataList
{
public:
    OutfitExtraList23fa80();  // callee at 0x157420

    // Extra lists come from the engine's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void SetOutfit(const BGSOutfit* a_outfit);  // callee at 0x1627a0

    void* unk00;          // 00
    void* unk08;          // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(OutfitExtraList23fa80) == 0x20, "OutfitExtraList23fa80 size");

// The merged InventoryEntryData has neither the destructor nor these questions about its extra lists.
class OutfitEntry23fa80 : public InventoryEntryData
{
public:
    ~OutfitEntry23fa80();  // callee at 0x228110

    bool          HasExtra(std::uint8_t a_type) const;  // callee at 0x2286c0
    std::uint32_t GetOutfitID() const;                  // callee at 0x228760

    // Whether the item came with this outfit.
    bool IsFromOutfit(std::uint32_t a_outfit) const { return GetOutfitID() == a_outfit; }
};
static_assert(sizeof(OutfitEntry23fa80) == 0x18, "OutfitEntry23fa80 size");

// The merged InventoryChanges lacks two of these calls and declares the last argument of the first one as an extra data list.
class OutfitChanges23fa80 : public InventoryChanges
{
public:
    void AddOutfitObjects(BSScrapArray<CALCED_OBJECT>& a_objects, std::int32_t a_leveledIndex, const BGSOutfit* a_outfit);  // callee at 0x23c0b0
    OutfitEntry23fa80* GetEntry(TESForm* a_item, std::uint32_t a_arg2);                                                    // callee at 0x23cb30
    void AddItem(TESForm* a_item, ExtraDataList* a_extraList, std::int32_t a_count, void* a_arg4);                          // callee at 0x22c310
};

// Gives an inventory the items of an outfit, one at a time.
struct OutfitItemVisitor23fa80 : public OutfitItemCapture
{
    ForEachResult23fa80 operator()(TESForm* a_item) const;

    // The inventory, as the view that has the calls.
    OutfitChanges23fa80* GetChanges() const { return static_cast<OutfitChanges23fa80*>(self); }
};

ForEachResult23fa80 Function23fa80(const BSTArray<TESForm*>& a_items, const OutfitItemVisitor23fa80& a_visitor);  // compared: 0x23fa80
