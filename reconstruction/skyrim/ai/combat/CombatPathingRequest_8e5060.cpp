// Source exposure: mixed (image RTTI, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8e5060 CombatPathingRequest::Func4
// Adapted bodies: none
#include "CombatPathingRequest_8e5060.h"

// Applies the other request's data when its kind matches, otherwise defers to the base handling.
void CombatPathingRequest::Func4(BSPathingRequest* a_other)
{
    if (a_other->GetKind11() == GetKindConstant8e5060()) {
        Apply0C(a_other->data08);
    } else {
        PathingRequest::Func4(a_other);
    }
}
