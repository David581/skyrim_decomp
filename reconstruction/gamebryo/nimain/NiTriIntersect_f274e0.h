// Source exposure: mixed (code and names from the public Fallout 4 decompilation momusdigital/f4_decomp; community declarations through the included header; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets, constants and callees from the pinned image listing.
// Adapted bodies: NiTriIntersect::Find, adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_4_f2_mnipoint3ops-nipoint3.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_4_f2_mnipoint3ops-nipoint3.cpp:199
// SPDX-License-Identifier: CC0-1.0
// NiTriIntersect, Find: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_epsilon20cf200: GUESS(low)
#pragma once

#include "NiTriIntersect.h"

// The class is declared in the shared header; Find is compared at 0xf274e0.

// The smallest squared length or speed that counts as nonzero, at 0x20cf200.
extern const float g_epsilon20cf200;
