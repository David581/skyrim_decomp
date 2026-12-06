// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// TESForm, BGSEquipSlot: EXE_RTTI
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// EquippedObject, object, slot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::FindEquippedForSlot6eaf60, ActorProcess::FindSlotIndex, EquippedObjectArray6eaf60::data, BGSEquipSlot::Covers38f910, EquippedObjectArray6eaf60, entries, capacity, pad0C, count, pad14, wanted, found, index, gap00: GUESS(low)
// equippedForms: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

class BGSEquipSlot
{
public:
    // true when this slot stands for the given one
    bool Covers38f910(const BGSEquipSlot* wanted) const;
};

struct EquippedObject
{
    TESForm* object;
    // 0x08
    BGSEquipSlot* slot;
};

struct EquippedObjectArray6eaf60
{
    EquippedObject* data() const { return entries; }

    EquippedObject* entries;
    // 0x08
    std::uint32_t capacity;
    std::uint32_t pad0C;
    // 0x10
    std::uint32_t count;
    std::uint32_t pad14;
};

class ActorProcess
{
public:
    // Returns the form equipped in the first entry whose slot covers the given one, or null.
    TESForm* FindEquippedForSlot6eaf60(const BGSEquipSlot* wanted);

    // index of the first entry whose slot covers the given one, or all bits set
    std::uint32_t FindSlotIndex(const BGSEquipSlot* wanted) const
    {
        std::uint32_t found = 0xFFFFFFFF;
        const std::uint32_t count = equippedForms.count;
        for (std::uint32_t i = 0; i < count && found == 0xFFFFFFFF; ++i) {
            if (equippedForms.data()[i].slot->Covers38f910(wanted)) {
                found = i;
            }
        }
        return found;
    }

    std::uint8_t gap00[0xA0];
    // 0xA0
    EquippedObjectArray6eaf60 equippedForms;
};
static_assert(0xA0 == offsetof(ActorProcess, equippedForms), "equipped forms at 0xA0");
