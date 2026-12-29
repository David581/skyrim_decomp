// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from ServiceRequest.h through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12c8620 FixedVector1281c90<Element12c8790, 1>::~FixedVector1281c90
// CI hash: 0x12c8620 ??1?$FixedVector1281c90@UElement12c8790@@$00@@QEAA@XZ
// Adapted bodies: none.
#include "FixedVector1281c90_12c8620.h"

extern template HookVector12c8790::~vector();  // noinline: target calls the vector's destructor

template FixedVector1281c90<Element12c8790, 1>::~FixedVector1281c90();
