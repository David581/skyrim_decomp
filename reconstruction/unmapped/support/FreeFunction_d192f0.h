// Source exposure: mixed (pinned image listing, public Fallout 4 sibling exposure, community declarations and CrashLogger names via shared Scaleform units).
// Code origin: script wrapper from the pinned listing, escape loop adapted via thirdparty/scaleform/FreeFunction_d1f300.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StringCalldb3780, Arg, result, argCount, env, ToString, SetString, GetGlobalContext: from thirdparty/scaleform/FreeFunction_db3780.h, labelled there
// GASValue, type, kUndefined, DropRefs, stringManager, GASString, node, data, size, CreateStringNode: from GASValue.h and GASStringNode_d0aa20.h, labelled there
// GString, AppendString, c_str, GetByteSize: from thirdparty/scaleform/GString_cff530.h, labelled there. HexDigitd1f300: from thirdparty/scaleform/FreeFunction_d1f300.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421a0000_e_gs.cpp:188
// Adapted bodies: the escape loop is adapted from EscapeWithMask of momusdigital/f4_decomp@ac7151ed (CC0-1.0), via thirdparty/scaleform/FreeFunction_d1f300.cpp.
// EscapeWithMask: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// EscapeString_d192f0, a_call, text, output, buffer, kBufferSize, out, character, manager, g_plainCharacters1a28fa0, i, input, length: GUESS(low) STANDIN
#pragma once

#include "thirdparty/scaleform/FreeFunction_db3780.h"
#include "thirdparty/scaleform/FreeFunction_d1f300.h"

extern const std::uint32_t g_plainCharacters1a28fa0[];  // external: 0x1a28fa0

void EscapeString_d192f0(const StringCalldb3780& a_call);
