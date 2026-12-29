// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: the body is adapted from the Fallout 4 decompilation; layouts and offsets are checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScript::Internal::CodeTasklet::CastAndSetVariable, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_7_f4.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_7_f4.cpp:747
// CodeTasklet: EXE_RTTI; declared or labelled in the included header
// g_selfReadOnlyError: GUESS(low); the text is not repeated here
#pragma once

#include "CodeTasklet_14cfd70.h"

extern const char g_selfReadOnlyError[];  // 0x1b2c3f8, the message for a value given to the own object
