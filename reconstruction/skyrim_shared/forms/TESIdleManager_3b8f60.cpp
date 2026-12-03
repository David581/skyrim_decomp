// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x3b8f60 TESIdleManager::GetLooseIdleArray
// CI hash: 0x3b8f60 ?GetLooseIdleArray@TESIdleManager@@QEAAPEA_KPEBX@Z
// Adapted bodies: none
#include "TESIdleManager_3b8f60.h"

// TESIdleManager::GetLooseIdleArray: CRASHLOGGER_PDB(59818@2026.10.24)
// Looks up the record for a_key and returns the address of its looseIdleArray field,
// or null when a_key is null or no record is found.
std::uint64_t* TESIdleManager::GetLooseIdleArray(const void* a_key)
{
    if (a_key == nullptr) {
        return nullptr;
    }
    TESIdleRecord* record = FindRecord(a_key);
    if (record != nullptr) {
        return &record->looseIdleArray;
    }
    return nullptr;
}
