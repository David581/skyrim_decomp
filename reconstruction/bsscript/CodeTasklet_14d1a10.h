// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: the body is adapted from the Fallout 4 decompilation; layouts and offsets are checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScript::Internal::CodeTasklet::HandleFNegate, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_1_f4.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_1_f4.cpp:668
// CodeTasklet: EXE_RTTI; declared or labelled in the included header
// g_floatNegateTypeError: GUESS(low); the text is not repeated here
#pragma once

#include "CodeTasklet_14cfd70.h"

extern const char g_floatNegateTypeError[];  // 0x1b2c038, the message for operands of another type
