// Source exposure: mixed (the pinned image listing; CrashLogger and sibling symbol names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatMagicCasterOffensive, CombatMagicCaster, SaveGame, BGSSaveFormBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// castTimer, waitTimer, AITimer: SYMBOLS(fo4-pdb)
// Function854fa0, unk00, unk08, unk10, unk18, item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSaveFormBuffer
{
public:
    // Writes one pointer-sized value into the save buffer.
    void Function854fa0(void* a_value);
};

struct AITimer
{
    void SaveGame(BGSSaveFormBuffer* a_buf);

    std::uint8_t unk00[0x8];
};
static_assert(sizeof(AITimer) == 0x8, "AITimer size");

class CombatMagicCaster
{
public:
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);

    std::uint8_t unk08[0x8];
    void*        item;  // 10
    std::uint8_t unk18[0x8];
};

class CombatMagicCasterOffensive : public CombatMagicCaster
{
public:
    void SaveGame(BGSSaveFormBuffer* a_buf) override;

    AITimer castTimer;  // 20
    AITimer waitTimer;  // 28
};
static_assert(offsetof(CombatMagicCasterOffensive, castTimer) == 0x20, "castTimer offset");
static_assert(offsetof(CombatMagicCasterOffensive, waitTimer) == 0x28, "waitTimer offset");
