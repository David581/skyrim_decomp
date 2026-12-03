// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x3b8f60 TESIdleManager::GetLooseIdleArray
// CI hash: 0x3b8f60 ?GetLooseIdleArray@TESIdleManager@@QEAAPEA_KPEBX@Z
// Adapted bodies: none
#include "TESIdleManager_3b8f60.h"

// TESIdleManager::GetLooseIdleArray: CRASHLOGGER_PDB(59818@2026.10.24)
// Returns the address of the looseIdleArray field of the record FindRecord yields,
// or null when a_key is null or FindRecord yields null.
std::uint64_t* TESIdleManager::GetLooseIdleArray(const void* a_key)
{
    if (a_key == nullptr) {
        return nullptr;
    }
    TESIdleRecord* record = FindRecord();
    if (record != nullptr) {
        return &record->looseIdleArray;
    }
    return nullptr;
}
