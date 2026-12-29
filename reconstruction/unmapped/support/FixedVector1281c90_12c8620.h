// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from ServiceRequest.h through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// FixedVector1281c90_12c8620: GUESS(low)
// FixedVector1281c90, Element12c8790, HookVector12c8790: from the included headers, labelled there
#pragma once

#include "Element12c8790.h"
#include "FixedVector1281c90.h"

// Room for one element in place.
using FixedVector1281c90_12c8620 = FixedVector1281c90<Element12c8790, 1>;
static_assert(sizeof(FixedVector1281c90_12c8620) == 0x50, "FixedVector1281c90_12c8620 size");
