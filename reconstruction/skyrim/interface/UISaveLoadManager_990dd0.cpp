// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x990dd0 UISaveLoadManager::Function990dd0
// CI hash: 0x990dd0 ?Function990dd0@UISaveLoadManager@@SAIXZ
// Adapted bodies: none
#include "UISaveLoadManager_990dd0.h"

// Copies the element count of the save-game list of the save/load manager into the
// UI save/load manager's field at 0x50 and returns it: the listing leaves the count in EAX at the return.
std::uint32_t UISaveLoadManager::Function990dd0()
{
    UISaveLoadManager* ui = g_uiSaveLoadManager;
    std::uint32_t count = ReconstructedBGSSaveLoadManager::g_bgsSaveLoadManager->SaveGameCount();
    ui->unk50 = count;
    return count;
}
