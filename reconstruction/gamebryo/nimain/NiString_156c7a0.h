// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation and CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NiString, NiString::MakeReversed: from NiString_156cd80.h, labelled there
// first, last, swapped: GUESS(low)
#pragma once

#include "gamebryo/nimain/NiString_156cd80.h"

// NiString::MakeReversed is compared here: 0x156c7a0
static_assert(sizeof(NiString) == 0x8, "NiString is one pointer");
