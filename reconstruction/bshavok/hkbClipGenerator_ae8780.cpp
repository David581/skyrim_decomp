// Source exposure: mixed (the pinned image listing and its RTTI; through hkbGenerator.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xae8780 hkbClipGenerator::Unk_0C
// CI hash: 0xae8780 ?Unk_0C@hkbClipGenerator@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbClipGenerator_ae8780.h"

// A copy of this object, made by the class allocator.
hkbClipGenerator* hkbClipGenerator::Unk_0C() const
{
    return new hkbClipGenerator(*this);
}
