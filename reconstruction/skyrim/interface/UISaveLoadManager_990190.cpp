// Source exposure: mixed (the pinned image listing; through UISaveLoadManager_990190.h, CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// 0x990190 UISaveLoadManager::Function990190
// CI hash: 0x990190 ?Function990190@UISaveLoadManager@@QEAAXI@Z
// Adapted bodies: none
#include "UISaveLoadManager_990190.h"

// Looks up the save-game entry at the reversed index in the save-game list and invokes its handler if present.
void UISaveLoadManager::Function990190(std::uint32_t a_index) {
    using ReconstructedBGSSaveLoadManager::g_saveLoadManager;
    if (a_index < g_saveLoadManager->Function6239f0()->size) {
        const auto count = g_saveLoadManager->Function6239f0()->size;
        if (auto* entry = g_saveLoadManager->Function6239f0()->data[count - a_index - 1]) {
            entry->Function6145c0();
        }
    }
}
