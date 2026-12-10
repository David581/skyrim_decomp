// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbGenerator: EXE_RTTI; an RTTI base class name of the Havok behaviour nodes that derive from it
// The shared base of the Havok behaviour Clone units; only what their copy constructors show.
#pragma once

#include "hkbNode.h"

class hkbGenerator : public hkbNode
{
public:
};
static_assert(sizeof(hkbGenerator) == 0x48, "hkbGenerator size");
