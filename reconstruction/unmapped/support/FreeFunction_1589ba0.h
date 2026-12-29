// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_c_o2.cpp:124
// GetEffectPassMacros, a_index, a_macros, kFirstPassMacro, kSecondPassMacro: GUESS(low)
#pragma once

#include "bsshader/BSImagespaceShaderBrightPassBlur13_1509e00.h"

#include <cstdint>

extern const char kFirstPassMacro[];
extern const char kSecondPassMacro[];

// a_macros has room for one macro and the empty entry that ends the list.
ShaderMacro* GetEffectPassMacros(std::uint32_t a_index, ShaderMacro* a_macros);  // compared: 0x1589ba0
