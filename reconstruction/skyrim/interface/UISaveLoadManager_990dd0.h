// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// UISaveLoadManager, Function990dd0, SaveGameCount, g_uiSaveLoadManager, g_bgsSaveLoadManager, unk00 to unk48, unk50: GUESS(low)
// ReconstructedBGSSaveLoadManager::BGSSaveLoadManager::Function6239f0 (sibling unit skyrim_shared/saveload): GUESS(low)
// BSTArray_RE__BGSSaveLoadFileEntry_de5d1f14, _size: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../generated/crashlogger_pdb/types/BSTArray_RE__BGSSaveLoadFileEntry_de5d1f14.h"

namespace ReconstructedBGSSaveLoadManager {
using SaveGameArray = BSTArray_RE__BGSSaveLoadFileEntry_de5d1f14;

class BGSSaveLoadManager {
public:
    SaveGameArray* Function6239f0();

    std::uint32_t SaveGameCount()
    {
        return Function6239f0()->_size;
    }
};

extern BGSSaveLoadManager* g_bgsSaveLoadManager;
}

class UISaveLoadManager {
public:
    static std::uint32_t Function990dd0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint32_t unk50;  // 50
};
static_assert(offsetof(UISaveLoadManager, unk50) == 0x50, "UISaveLoadManager unk50 offset");

extern UISaveLoadManager* g_uiSaveLoadManager;
