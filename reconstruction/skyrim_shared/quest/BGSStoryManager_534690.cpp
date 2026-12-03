// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x534690 BGSStoryManager::Revert
// CI hash: 0x534690 ?Revert@BGSStoryManager@@QEAAXXZ
// Adapted bodies: none
#include "BGSStoryManager_534690.h"

// Calls the virtual function in slot 4 of the object stored at offset 48, then increments the counter at offset 50.
void BGSStoryManager::Revert()
{
    unk48->VSlot04();
    ++unk50;
}
