// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; layout and values follow the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bhkMemorySystem::~bhkMemorySystem from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dd0000_6_o2.cpp (CC0-1.0).
// 0x10a1950 bhkMemorySystem::`scalar deleting destructor'
// CI hash: 0x10a1950 ??_GbhkMemorySystem@@UEAAPEAXI@Z
#include "bhkMemorySystem_10a1950.h"

// Destroys the main thread's memory, the solver buffer and the source of thread memory with the system.
bhkMemorySystem::~bhkMemorySystem()
{
}
