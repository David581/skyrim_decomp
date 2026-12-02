// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// CombatInventoryItem::SaveGame, BGSSaveGameBuffer::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatInventoryItem as base class of CombatInventoryItemTorch, base size 0x30 (inferred from the qualified call and field offset): GUESS(low)
// CombatInventoryItemTorch, Function82e730, unk00, unk08, unk10, unk18, unk20, unk28, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSaveGameBuffer;

class CombatInventoryItem
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // 00 (base implementation, direct call)

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(CombatInventoryItem) == 0x30, "CombatInventoryItem size");

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_count, std::uint32_t a_flags);
};

class CombatInventoryItemTorch : public CombatInventoryItem
{
public:
    void Function82e730(BGSSaveGameBuffer* a_buffer);  // 00

    std::uint32_t unk30;  // 30
};
static_assert(offsetof(CombatInventoryItemTorch, unk30) == 0x30, "CombatInventoryItemTorch::unk30 offset");
