// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbModifier: EXE_RTTI; an RTTI base class name of the Havok behaviour nodes that derive from it
// unk48: GUESS(low); the one byte every derived copy constructor copies after the node
// The shared base of the Havok behaviour Clone units; only what their copy constructors show.
#pragma once

#include "hkbNode.h"

class hkbModifier : public hkbNode
{
public:
    std::uint8_t unk48;  // 48
};
static_assert(sizeof(hkbModifier) == 0x50, "hkbModifier size");
