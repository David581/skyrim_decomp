// Source exposure: mixed (image RTTI, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8e4ff0 CombatPathingRequest::Func3
// Adapted bodies: none
#include "CombatPathingRequest_8e4ff0.h"

// Applies the other request's data when its kind matches, otherwise defers to the base handling.
void CombatPathingRequest::Func3(BSPathingRequest* a_other)
{
    if (a_other->GetKind10() == GetKindConstant8e4ff0()) {
        Apply0B(a_other->data08);
    } else {
        PathingRequest::Func3(a_other);
    }
}
