// Near miss: 4.0 alignment distance | eh-frame
// Source exposure: mixed (names and layout from the CrashLogger PDB table; the pinned image listing and RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xce8830 MemoryHeap::~MemoryHeap
// Adapted bodies: none
#include "include/ce8830/MemoryHeap_ce8830.h"

MemoryHeap::~MemoryHeap()
{
    Functioncec1c0();
    flag2A8 = true;
}
