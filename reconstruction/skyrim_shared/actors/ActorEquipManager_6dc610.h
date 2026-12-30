// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through bscore/BSTArray_301750.h; the pinned image listing; run-time type information; names of the 2013 symbol map in included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSEquipSlot, BGSEquipSlot::parentSlots, BGSEquipSlot::flags, kUseAllParents, TESObjectWEAP, flags2, InventoryEntryData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// InventoryEntryData::GetWornExtraDataList, ExtraDataList::SetWorn: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::GetCountOfExtraDataEntries: CRASHLOGGER_PDB(59818@2026.10.24); without the address suffix
// kBoundWeaponBit: GUESS(low); the bit number of the community flag kBoundWeapon
// BGSEquipSlot::ContainsSlot, IsSpellOrScrollForm: GUESS(low); the names of the merged units of these callees
// EquippedIterator and its members, UsesBothHands, IsBound, IsUnbound, TestBit, ExtraDataList::Function15a520, a_source, a_worn, a_leftHand, Function6dde60, copy, count, guard, g_actor31df300, unk20, a_other, a_flags, a_bit, a_place, a_form, a_list, a_rhs, a_size, unk00, process, usesBothHands, equipped, place, object, worn, changes, index, entry: GUESS(low)
// ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view
// ExtraDataList::IsWorn: CRASHLOGGER_PDB(59818@2026.10.24)
// a_eitherHand, a_leftHand: GUESS(low); as in the merged skyrim_shared/extradata/ExtraDataList_2ff700.h
// BSReadWriteLock, BSReadLockGuard: from bscore/BSReadWriteLock.h, labelled there
// ActorEquipManager and the classes it uses: from ActorEquipManager_6dc8a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ActorEquipManager_6dc8a0.h"
#include "bscore/BSReadWriteLock.h"

// A place on the body that holds one object.
class BGSEquipSlot : public TESForm
{
public:
    static constexpr std::uint32_t kUseAllParents = 1 << 0;

    bool ContainsSlot(const BGSEquipSlot* a_other) const;  // callee at 0x38f910

    BSTArray<BGSEquipSlot*> parentSlots;  // 20
    std::uint32_t           flags;        // 38
};
static_assert(offsetof(BGSEquipSlot, flags) == 0x38, "BGSEquipSlot::flags offset");

// A weapon. Partial view: only its second flags.
class TESObjectWEAP : public TESForm
{
public:
    static constexpr std::uint32_t kBoundWeaponBit = 13;

    std::uint8_t  unk20[0x178];  // 020
    std::uint16_t flags2;        // 198
};
static_assert(offsetof(TESObjectWEAP, flags2) == 0x198, "TESObjectWEAP::flags2 offset");

// All items of one kind that an owner has.
class InventoryEntryData
{
public:
    ExtraDataList* GetWornExtraDataList(bool a_leftHand) const;  // callee at 0x228e10
};

// A place in the list of the equipped objects. The iterator of the shared array takes the other place of a comparison by
// value, with a copy constructor of its own; the function compares the places without such a copy.
class EquippedIterator
{
public:
    explicit EquippedIterator(AIProcess::EquippedObject* a_place) : place(a_place) {}

    AIProcess::EquippedObject* operator->() const { return place; }
    EquippedIterator&          operator++()
    {
        ++place;
        return *this;
    }
    bool operator!=(const EquippedIterator& a_rhs) const { return place != a_rhs.place; }

private:
    AIProcess::EquippedObject* place;  // 00
};

bool IsSpellOrScrollForm(const TESForm* a_form);  // callee at 0x1e71b0

// The extra data of an item.
class ExtraDataList
{
public:
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    ExtraDataList();  // callee at 0x157420

    bool          IsWorn(bool a_eitherHand, bool a_leftHand) const;  // callee at 0x164630
    std::uint32_t GetCountOfExtraDataEntries() const;                // callee at 0x1573b0
    void          Function15a520(ExtraDataList* a_source);           // callee at 0x15a520; copies the other list
    void          SetWorn(bool a_worn, bool a_leftHand);             // callee at 0x1600d0

    std::uint8_t    unk00[0x18];  // 00
    BSReadWriteLock lock;         // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

void Function6dde60(BSTArray<DisplacedObject>& a_list, TESForm* a_object, ExtraDataList* a_extraData, BGSEquipSlot* a_slot);  // callee at 0x6dde60
