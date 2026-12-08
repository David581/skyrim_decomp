// Source exposure: mixed (pinned image listing and community declarations).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xf009d0 RefLeaff009d0::~RefLeaff009d0
// CI hash: 0xf009d0 ??_GRefLeaff009d0@@UEAAPEAXI@Z
#include "RefLeaff009d0_f009d0.h"
#include <intrin.h>

NiRefObject::~NiRefObject()
{
    // the live-object count is shared across threads, so the decrement must be atomic
    _InterlockedDecrement(&totalObjects);
}

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared.
RefLeaff009d0::RefLeaff009d0() = default;
RefLeaff009d0::~RefLeaff009d0() = default;
