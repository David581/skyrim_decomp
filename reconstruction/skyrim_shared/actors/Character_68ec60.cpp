// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x68ec60 Character::Function68ec60
// CI hash: 0x68ec60 ?Function68ec60@Character@@QEAAPEAXXZ
// Adapted bodies: none
#include "Character_68ec60.h"

// Looks up the inventory-changes record of the embedded extra data list. If there is
// one, returns the result of passing it to the second helper; otherwise returns null.
// Owner: kept as Character (the file's class); the listing gives no evidence of another owner.
void* Character::Function68ec60()
{
    InventoryChanges* changes = extraDataList.GetInventoryChanges();
    if (changes != nullptr) {
        return changes->Function234340();
    }
    return nullptr;
}
