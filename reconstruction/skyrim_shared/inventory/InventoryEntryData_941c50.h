// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, PlayerCharacter, object, extraLists, countDelta, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::GetDamageAndValue, InventoryEntryData::GetValue, PlayerCharacter::GetDamage: CRASHLOGGER_PDB(59818@2026.10.24)
// g_player3230778, RoundToNearest, amount, whole, entry, damageOut, valueOut, spare14: GUESS(low)
#pragma once

#include <cstdint>

class TESBoundObject;
class InventoryEntryData;

class PlayerCharacter
{
public:
    float GetDamage(InventoryEntryData* entry);
};
extern PlayerCharacter* g_player3230778;

// Rounds half up by adding one when the dropped fraction is at least a half.
inline std::int32_t RoundToNearest(float amount)
{
    const std::int32_t whole = static_cast<std::int32_t>(amount);
    return whole + (amount - static_cast<float>(whole) >= 0.5f ? 1 : 0);
}

class InventoryEntryData
{
public:
    std::int32_t GetValue();

    // Reports the player's rounded damage with the entry and the entry's value; no entry has no value.
    static void GetDamageAndValue(InventoryEntryData* entry, float* damageOut, std::int32_t* valueOut);

    // 00
    TESBoundObject* object;
    // 08
    void* extraLists;
    // 10
    std::int32_t countDelta;
    std::uint32_t spare14;
};
