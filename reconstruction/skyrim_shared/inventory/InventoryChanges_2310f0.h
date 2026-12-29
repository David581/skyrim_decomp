// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESUniqueIDChangeEvent, oldBaseID, newBaseID, objectID, oldUniqueID, newUniqueID, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveLoadState_2310f0, IsBusy, flags340, g_saveLoadGame3223e18, InventoryChanges_2310f0, Function2310f0, ScriptEventSourceHolder_2310f0, uniqueIDChangeSource: GUESS(low)
// ExtraDataList_2310f0, SetUniqueIDs, SendContainerChanged, SendUniqueIDChange, unk*, a_*, holder, event, reference, referenceID, uniqueID, baseID: GUESS(low)
// InventoryChanges, ExtraDataList, NiPointer, TESObjectREFR, TESContainerChangedEvent: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/inventory/InventoryChanges_23f640.h"

// Partial view: only its number is used.
class TESBoundObject : public TESForm
{
};

// Tells that an item with a number of its own went to another owner.
struct TESUniqueIDChangeEvent
{
    std::uint32_t oldBaseID;    // 00
    std::uint32_t newBaseID;    // 04
    std::uint32_t objectID;     // 08
    std::uint16_t oldUniqueID;  // 0C
    std::uint16_t newUniqueID;  // 0E
};
static_assert(sizeof(TESUniqueIDChangeEvent) == 0x10, "TESUniqueIDChangeEvent size");

// The merged holder with one more event source.
class ScriptEventSourceHolder_2310f0 : public ScriptEventSourceHolder
{
public:
    std::uint8_t                           unk319[0xDBF];         // 0319
    BSTEventSource<TESUniqueIDChangeEvent> uniqueIDChangeSource;  // 10D8; its SendEvent is the callee at 0x241860
};
static_assert(offsetof(ScriptEventSourceHolder_2310f0, uniqueIDChangeSource) == 0x10D8, "uniqueIDChangeSource offset");

// The merged list with one more method.
class ExtraDataList_2310f0 : public ExtraDataList
{
public:
    void SetUniqueIDs(std::uint16_t a_uniqueID, std::uint32_t a_baseID);  // callee at 0x171ee0
};

// What saves and loads the game. Partial view up to its flags.
class SaveLoadState_2310f0
{
public:
    static constexpr std::uint32_t kBusyBit = 1;

    // guess: a game is being saved or loaded.
    bool IsBusy() const { return ((flags340 >> kBusyBit) & 1) != 0; }

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t flags340;       // 340
};
static_assert(offsetof(SaveLoadState_2310f0, flags340) == 0x340, "flags340 offset");

extern SaveLoadState_2310f0* g_saveLoadGame3223e18;  // data at 0x3223e18

// The merged class with one more method.
class InventoryChanges_2310f0 : public InventoryChanges
{
public:
    void Function2310f0(NiPointer<TESObjectREFR> a_reference, TESBoundObject* a_object, std::int32_t a_count, ExtraDataList* a_extraList, bool a_tellFirst);  // compared: 0x2310f0
};
