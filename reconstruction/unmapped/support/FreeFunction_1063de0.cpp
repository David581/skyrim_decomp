// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; what is left out in this game follows the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function1063de0 from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d90000_8_o2.cpp (CC0-1.0).
// 0x1063de0 Function1063de0
// CI hash: 0x1063de0 ?Function1063de0@@YAXXZ
#include "FreeFunction_1063de0.h"

// Computes the hash of the bumper's pooled name.
void Function1063de0()
{
    static BSFixedString name(g_bumperName1a7fea0);
    CRC32SizeOf32(&g_bumperHash33376c8, reinterpret_cast<std::uint64_t>(name._data), 1);
}
