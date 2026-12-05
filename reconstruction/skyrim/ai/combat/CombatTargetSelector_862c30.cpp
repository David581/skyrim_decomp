// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x862c30 CombatTargetSelector::dtor_deleting
// CI hash: 0x862c30 ??_GCombatTargetSelector@@UEAAPEAXI@Z
// Adapted bodies: none
#include "CombatTargetSelector_862c30.h"

// The Fixed variant shares this scalar deleting entry; the vtable stored is the base selector's.
CombatTargetSelector::~CombatTargetSelector()
{
    if (owner) {
        owner->Detach(this);
    }
}
