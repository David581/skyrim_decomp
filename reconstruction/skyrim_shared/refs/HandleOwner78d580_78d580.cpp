// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78d580 HandleOwner78d580::Function78d580
// Adapted bodies: none
#include "HandleOwner78d580_78d580.h"

// Whether the reference the stored handle names has its 3D loaded.
bool HandleOwner78d580::Function78d580() const
{
    ObjectRefHandlePtr refr(handle);
    return refr && refr->Get3D2();
}
