// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, object, extraLists, countDelta, TESBoundObject, TESForm, formType, FormType, Light, Weapon, Ammo, BGSBipedObjectForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::GetSlotMask, TESBoundObject::GetBipedObjectForm, slotMask, weaponType, g_weaponSlotMasks207b1b0, kWeaponTypeCount, kNoWeaponType, kAmmoSlotMask, unk00, unk08, unk0C, unk1B, unk14, kLightSlotMask: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

enum class FormType : std::uint8_t
{
    Light = 0x1F,
    Weapon = 0x29,
    Ammo = 0x2A
};

class BGSBipedObjectForm
{
public:
    // 00
    std::uint8_t unk00[0x8];
    // 08
    std::uint32_t slotMask;
};

class TESForm
{
public:
    // 00
    std::uint8_t unk00[0x1A];
    // 1A
    FormType formType;
    // 1B
    std::uint8_t unk1B[0x182];
    // 19D: meaningful for weapons only
    std::int8_t weaponType;
};

class TESBoundObject : public TESForm
{
public:
    // Null when the object carries no biped slots.
    BGSBipedObjectForm* GetBipedObjectForm();
};

// Slot masks indexed by weapon type.
extern std::uint32_t g_weaponSlotMasks207b1b0[];

class ExtraDataList;

class InventoryEntryData
{
public:
    static constexpr std::int8_t kNoWeaponType = -1;
    static constexpr std::int8_t kWeaponTypeCount = 0xA;
    static constexpr std::uint32_t kAmmoSlotMask = 0x29;
    static constexpr std::uint32_t kLightSlotMask = 0;

    // The slot mask the entry's object occupies when equipped.
    std::uint32_t GetSlotMask() const;

    // 00
    TESBoundObject* object;
    // 08
    void* extraLists;
    // 10
    std::int32_t countDelta;
    // 14
    std::uint32_t unk14;
};
