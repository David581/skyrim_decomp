// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x862b70 CombatTargetSelector::dtor_deleting
// CI hash: 0x862b70 ??_GCombatTargetSelector@@UEAAPEAXI@Z
// Adapted bodies: none
#include "CombatTargetSelector_862b70.h"

// Detaches from the owner when one is set; the base destructor and the sized delete follow implicitly.
CombatTargetSelector::~CombatTargetSelector()
{
    if (owner) {
        owner->Detach(this);
    }
}
