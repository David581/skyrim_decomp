// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItemTorch, CombatInventoryItem: EXE_RTTI
// CombatInventoryItem::LoadGame, BGSLoadGameBuffer::LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatInventoryItemTorch::Function82e780, CombatInventoryItemTorch::field30, CombatInventoryItem::unk08, BGSLoadGameBuffer::Slot00: GUESS(low)
// BGSLoadGameBuffer::GetVersion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLoadGameBuffer
{
public:
    virtual void Slot00();
    virtual std::uint8_t GetVersion();

    void LoadDataEndian(void* target, std::uint32_t size, std::uint32_t count);
};

class CombatInventoryItem
{
public:
    void LoadGame(BGSLoadGameBuffer* buffer);

    std::uint8_t unk08[0x30];
};

class CombatInventoryItemTorch : public CombatInventoryItem
{
public:
    // Loads the base item, then the torch field when the save version has it.
    void Function82e780(BGSLoadGameBuffer* buffer);  // compared: 0x82e780

    // 0x30
    std::uint32_t field30;
};
static_assert(offsetof(CombatInventoryItemTorch, field30) == 0x30, "field30 offset");
