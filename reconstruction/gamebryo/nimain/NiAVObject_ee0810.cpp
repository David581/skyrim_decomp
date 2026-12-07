// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xee0810 NiAVObject::IsEqual
// CI hash: 0xee0810 ?IsEqual@NiAVObject@@UEAA_NPEAVNiObject@@@Z
// Adapted bodies: none known. The origin check reports the header's GetAppCulled (a one-flag test) as similar to the F3 sibling body and the community body cited below; it was written from the pinned image listing and neither file was opened.
// Community source: the header's GetAppCulled resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiAVObject.cpp:49 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18895 (GetAppCulled resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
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
