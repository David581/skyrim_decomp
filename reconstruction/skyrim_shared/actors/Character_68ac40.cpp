// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x68ac40 Character::Function68ac40
// CI hash: 0x68ac40 ?Function68ac40@Character@@QEAAPEAXXZ
// Adapted bodies: none
#include "Character_68ac40.h"

// Looks up the inventory-changes record of the embedded extra data list. If there is
// one, returns the result of passing it to the second helper; otherwise returns null.
// Owner: kept as Character (the file's class); the listing gives no evidence of another owner.
void* Character::Function68ac40()
{
    InventoryChanges* changes = extraDataList.GetInventoryChanges();
    if (changes != nullptr) {
        return changes->Function236a60();
    }
    return nullptr;
}
