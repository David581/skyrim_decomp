// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x556b50 WeaponAnimationGraphManagerHolder::Function556b50
// Adapted bodies: none
#include "WeaponAnimationGraphManagerHolder_556b50.h"

bool WeaponAnimationGraphManagerHolder::Function556b50(void* a_source, void* a_payload)
{
    if (a_source && Function553620(a_source)) {
        Slot13(a_payload);
        return true;
    }
    return false;
}
