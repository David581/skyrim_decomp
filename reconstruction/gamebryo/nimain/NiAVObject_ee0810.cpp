// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xee0810 NiAVObject::IsEqual
// CI hash: 0xee0810 ?IsEqual@NiAVObject@@UEAA_NPEAVNiObject@@@Z
// Adapted bodies: none known. The header's GetAppCulled follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiAVObject.cpp:49 (MIT); that body was not opened. The origin check also reports it as similar to the sibling body cited in the header (CC0-1.0), which was not opened either.
#include "NiAVObject_ee0810.h"

// Equal when the named object parts agree, both or neither are culled, the
// local transforms agree and the collision objects are equal (or both absent).
bool NiAVObject::IsEqual(NiObject* candidate)
{
    if (!NiObjectNET::IsEqual(candidate)) {
        return false;
    }
    NiAVObject* other = static_cast<NiAVObject*>(candidate);
    if (other->GetAppCulled() != GetAppCulled()) {
        return false;
    }
    if (local != other->local) {
        return false;
    }
    NiCollisionObject* mine = collisionObject;
    NiCollisionObject* theirs = other->collisionObject;
    if (mine && theirs) {
        if (mine->IsEqual(theirs)) {
            return true;
        }
    } else if (mine == theirs) {
        return true;
    }
    return false;
}
