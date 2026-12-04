// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6b5780 Actor::Function6b5780
// Adapted bodies: none
#include "Actor_6b5780.h"

void Actor::Function6b5780(FollowPath6b5780* a_path)
{
    *a_path = gPathing6b5780->BuildFollowPath(*this);
}
