// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbb1c10 BSIPassByTargetTriggerModifierSingleton::dtor_deleting
// CI hash: 0xbb1c10 ??_GBSIPassByTargetTriggerModifierSingleton@@MEAAPEAXI@Z
// Adapted bodies: none
#include "BSIPassByTargetTriggerModifierSingleton.h"

// Not compared: defined so the compiler emits the vtable and, beside it, the scalar deleting
// destructor that is compared.
BSIPassByTargetTriggerModifierSingleton::BSIPassByTargetTriggerModifierSingleton()
{
}
