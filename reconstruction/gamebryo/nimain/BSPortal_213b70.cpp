// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0x213b70 BSPortal::~BSPortal
// CI hash: 0x213b70 ??_GBSPortal@@UEAAPEAXI@Z
#include "BSPortal_213b70.h"

// Defines the class vtable so the compiler emits the scalar deleting destructor.
BSPortal::BSPortal()
{
    portalSharedNode.ptr = nullptr;
}
