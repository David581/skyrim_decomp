// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CombatMagicCasterWard, CombatMagicCaster, AITimer, BGSSaveFormBuffer, SaveGame, inventoryItem, cooldownTimer: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatInventoryItemMagic, SaveInventoryItem, unk00, unk08, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CombatInventoryItemMagic;

struct BGSSaveFormBuffer {
    void SaveInventoryItem(CombatInventoryItemMagic* item);
};

struct AITimer {
    float aiTimer;
    float timer;

    void SaveGame(BGSSaveFormBuffer* buf);
};
static_assert(sizeof(AITimer) == 0x8, "AITimer size");

class CombatMagicCaster {
public:
    void SaveGame(BGSSaveFormBuffer* buf);

    std::uint64_t unk00;
    std::uint64_t unk08;
    CombatInventoryItemMagic* inventoryItem;
    std::uint64_t unk18;
};
static_assert(offsetof(CombatMagicCaster, inventoryItem) == 0x10, "inventoryItem offset");
static_assert(sizeof(CombatMagicCaster) == 0x20, "CombatMagicCaster size");

class CombatMagicCasterWard : public CombatMagicCaster {
public:
    void SaveGame(BGSSaveFormBuffer* buf);

    AITimer cooldownTimer;
};
static_assert(offsetof(CombatMagicCasterWard, cooldownTimer) == 0x20, "cooldownTimer offset");
static_assert(sizeof(CombatMagicCasterWard) == 0x28, "CombatMagicCasterWard size");
