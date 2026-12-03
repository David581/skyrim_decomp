// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, TESObjectREFR: EXE_RTTI
// PlayerCharacter::sub_1405E5DD0, ExtraDataList, ExtraDataList::GetInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryChanges, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges::Function239cd0, a_forwarded, a_quantity, unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

class InventoryChanges
{
public:
    void Function239cd0(TESObjectREFR* a_owner, std::uint32_t a_quantity, void* a_forwarded);
};

class ExtraDataList
{
public:
    InventoryChanges* GetInventoryChanges();

    std::uint8_t unk000[0x18];
};

class TESObjectREFR
{
public:
    std::uint8_t  unk000[0x70];
    ExtraDataList extraList;  // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class PlayerCharacter : public TESObjectREFR
{
public:
    // The PDB prototype has only the object; the listing forwards two more arguments
    // to the player's inventory changes, after the player itself.
    void sub_1405E5DD0(void* a_forwarded, std::uint32_t a_quantity);
};
