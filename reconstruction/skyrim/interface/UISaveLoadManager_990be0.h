// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// UISaveLoadManager, Function990be0, unk00, unk50: GUESS(low)
// unknownSaveManager143223e60: GUESS(low)
// BGSSaveLoadManager (stand-in), SaveGameArray, Function6239f0: GUESS(low)
// _size: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

namespace ReconstructedBGSSaveLoadManager {
#include "../../generated/crashlogger_pdb/types/BSTArray_RE__BGSSaveLoadFileEntry_de5d1f14.h"
using SaveGameArray = BSTArray_RE__BGSSaveLoadFileEntry_de5d1f14;
class BGSSaveLoadManager {
public:
    SaveGameArray* Function6239f0();
};
extern BGSSaveLoadManager* unknownSaveManager143223e60;
}

class UISaveLoadManager
{
public:
    std::uint32_t Function990be0();  // 00

    std::uint8_t  unk00[0x50];  // 00
    std::uint32_t unk50;        // 50
};
static_assert(offsetof(UISaveLoadManager, unk50) == 0x50, "unk50 offset");
