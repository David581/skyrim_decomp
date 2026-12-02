// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xeaec20 NiStaticDataManager::SetRootLibrary
// CI hash: 0xeaec20 ?SetRootLibrary@NiStaticDataManager@@SAXPEAX0@Z
// Adapted bodies: none
#include "NiStaticDataManager_eaec20.h"

void* NiStaticDataManager::s_rootLibrary = nullptr;
void* NiStaticDataManager::s_secondSlot = nullptr;

// Stores the first argument into the root slot, then the second argument into the second slot.
void NiStaticDataManager::SetRootLibrary(void* a_first, void* a_second)
{
    s_rootLibrary = a_first;
    s_secondSlot = a_second;
}
