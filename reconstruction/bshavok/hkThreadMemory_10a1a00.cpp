// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10a1a00 hkThreadMemory::`scalar deleting destructor'
// CI hash: 0x10a1a00 ??_GhkThreadMemory@@UEAAPEAXI@Z
// Adapted bodies: none known. The origin check reports hkThreadMemory::~hkThreadMemory as similar to momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_00920000_o2_3.cpp:551 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_00920000_o2_3.cpp:551 resembles hkThreadMemory::~hkThreadMemory (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "hkThreadMemory_10a1a00.h"

hkThreadMemory::~hkThreadMemory()
{
    Function10e11c0();
}
