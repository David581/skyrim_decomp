// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// ExtraDataList, ExtraDataList::GetInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// Character, Character::Function68ec60, extraDataList, unk00: GUESS(low)
// InventoryChanges, Function234340: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct InventoryChanges
{
    void* Function234340();  // 00
};

struct ExtraDataList
{
    InventoryChanges* GetInventoryChanges();  // 00
};

class Character
{
public:
    std::uint64_t unk00[0x70 / sizeof(std::uint64_t)];  // 00
    ExtraDataList extraDataList;                        // 70

    void* Function68ec60();
};
static_assert(offsetof(Character, extraDataList) == 0x70, "Character::extraDataList offset");
