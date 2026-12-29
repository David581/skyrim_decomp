// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: the body is adapted from the Fallout 4 decompilation; layouts and offsets are checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScript::Internal::CodeTasklet::GetVarForArgument, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_9_f4.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_9_f4.cpp:104
// CodeTasklet: EXE_RTTI; declared or labelled in the included header
// g_staticStateError, g_staticMemberError, g_identifierFormat: GUESS(low); the text is not repeated here
// kSelfIndex, kStateIndex, kFirstVariable, IsNoneObject, IdentifierName, text: GUESS(low)
#pragma once

#include "CodeTasklet_14cfd70.h"

namespace BSScript
{
    // Tells whether a value holds no object.
    bool IsNoneObject(const Variable& a_value);  // callee at 0x14d65f0

    // The name an operand holds.
    struct IdentifierName
    {
        BSFixedString text;  // 00
    };
}

extern const char g_staticStateError[];  // 0x1b2c5a0, the message for a state set in a static function
extern const char g_staticMemberError[];  // 0x1b2c5c8, the message for a member set in a static function
extern const char g_identifierFormat[];  // 0x1b2c600, the message for an operand that is a name
