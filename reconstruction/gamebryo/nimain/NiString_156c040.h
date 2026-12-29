// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiString, NiString::Left: from NiString_156cd80.h, labelled there
// a_count, count, result, room: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiString_156cd80.h"
#include "unmapped/support/FreeFunction_128ef30.h"

// NiString::Left is compared here: 0x156c040
static_assert(sizeof(NiString) == 0x8, "NiString is one pointer");
