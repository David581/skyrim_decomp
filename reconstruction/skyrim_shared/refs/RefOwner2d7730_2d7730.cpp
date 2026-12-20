// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2d7730 RefOwner2d7730::Function2d7730
// Adapted bodies: none
#include "RefOwner2d7730_2d7730.h"

// Passes the reference on when the handle is live and the reference has a base object.
void RefOwner2d7730::Function2d7730(const ObjectRefHandle& a_handle, bool a_flag)
{
    const RefPtr17ebe0 refr(a_handle);
    if (refr && refr->data.objectReference) {
        Function2d6f80(refr.get(), a_flag);
    }
}
