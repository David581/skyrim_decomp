// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6be200 Actor::Function6be200
// CI hash: 0x6be200 ?Function6be200@Actor@@QEAA_NXZ
// Adapted bodies: none
#include "Actor_6be200.h"

bool Actor::Function6be200()
{
    if (FlagIsSet(flags, 1)) {
        ExtraList* list = &extraList;
        bool found;
        {
            ReadLockGuard guard(list->lock);
            found = list->HasExtra(0xA9);
        }
        if (found) {
            return true;
        }
    }
    return false;
}
