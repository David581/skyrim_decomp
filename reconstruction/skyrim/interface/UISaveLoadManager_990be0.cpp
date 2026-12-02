// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x990be0 UISaveLoadManager::Function990be0
// CI hash: 0x990be0 ?Function990be0@UISaveLoadManager@@QEAAIXZ
// Adapted bodies: none
#include "UISaveLoadManager_990be0.h"

// Stores the save-game list count of the save manager singleton in this+0x50 and returns it.
std::uint32_t UISaveLoadManager::Function990be0()
{
    ReconstructedBGSSaveLoadManager::SaveGameArray* list = ReconstructedBGSSaveLoadManager::unknownSaveManager143223e60->Function6239f0();
    std::uint32_t count = list->_size;
    unk50 = count;
    return count;
}
