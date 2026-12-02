// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hints).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1df080 TESAttackDamageForm::ctor
// CI hash: 0x1df080 ??0TESAttackDamageForm@@QEAA@XZ
// Adapted bodies: none
#include "TESAttackDamageForm_1df080.h"

// Constructor: installs the class vtable and sets usAttackDamage to zero. Owner is the
// file's class: the CrashLogger name is TESAttackDamageForm::ctor, and no callee or
// other evidence points to a different owner.
TESAttackDamageForm::TESAttackDamageForm() :
    usAttackDamage(0)
{
}
