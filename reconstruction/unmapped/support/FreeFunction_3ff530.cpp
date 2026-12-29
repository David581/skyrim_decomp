// Source exposure: mixed (pinned image listing, run-time type information, CrashLogger names, community and sibling declarations through the included header).
// Code origin: adapted from bshavok/BhkContactCollector_105dbf0.cpp using the constructor declared by the caller.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ff530 CdPointQuery_3ff4d0::CdPointQuery_3ff4d0
// CI hash: 0x3ff530 ??0CdPointQuery_3ff4d0@@QEAA@MI@Z
// Adapted bodies: CdPointQuery_3ff4d0 constructor from bshavok/BhkContactCollector_105dbf0.cpp.
#include "FreeFunction_3ff530.h"

// Start the contact query with a sphere of the requested size and group.
CdPointQuery_3ff4d0::CdPointQuery_3ff4d0(float a_size, std::uint32_t a_group)
{
    CreateSpherePhantom_3ff650(this, a_size, a_group);
}
