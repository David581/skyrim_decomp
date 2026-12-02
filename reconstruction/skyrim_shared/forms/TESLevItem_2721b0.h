// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; class, name and member offset also from the CrashLogger PDB.
// TESLevItem, TESLevItem::Revert, leveled: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low)
// Leaf1e5850, Invoke: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESLeveledList_1ea6f0.h"
#include "../../unmapped/leaves/Leaf1e5850.h"

class TESLevItem
{
public:
    void Revert(LeveledListState* a_state);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    TESLeveledList leveled;  // 30
};
static_assert(offsetof(TESLevItem, leveled) == 0x30, "TESLevItem::leveled offset");
