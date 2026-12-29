// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: the body is adapted from the Fallout 4 decompilation; layouts and offsets are checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScript::Internal::CodeTasklet::HandleIntegerSubtract, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_f_f4.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_f_f4.cpp:1008
// CodeTasklet: EXE_RTTI; declared or labelled in the included header
// g_subtractTypeError: GUESS(low); the text is not repeated here
#pragma once

#include "CodeTasklet_14cfd70.h"

extern const char g_subtractTypeError[];  // 0x1b2bed0, the message for operands of another type
