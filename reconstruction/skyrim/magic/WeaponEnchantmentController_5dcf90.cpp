// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; sibling symbol-file names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x5dcf90 WeaponEnchantmentController::IsReadyForAttach
// CI hash: 0x5dcf90 ?IsReadyForAttach@WeaponEnchantmentController@@QEBA_NXZ
// Adapted bodies: none
#include "WeaponEnchantmentController_5dcf90.h"

// Returns true when the attach root reports a target whose 16-bit value at offset 0x124 is nonzero.
// Returns false when either pointer is null.
bool WeaponEnchantmentController::IsReadyForAttach() const
{
    AttachRoot* root = pAttachRoot;
    if (root != nullptr) {
        AttachTarget* target = root->GetTarget();
        if (target != nullptr && target->unk124 != 0) {
            return true;
        }
    }
    return false;
}
