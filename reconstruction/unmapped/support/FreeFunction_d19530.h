// Source exposure: mixed (pinned image listing, public Fallout 4 sibling exposure, community declarations and CrashLogger names via shared Scaleform units).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StringCalldb3780, Arg, result, argCount, env, ToString, SetString, GetGlobalContext: from thirdparty/scaleform/FreeFunction_db3780.h, labelled there
// GASValue, type, kUndefined, DropRefs, stringManager, GASString, node, data, size, CreateStringNode: from GASValue.h and GASStringNode_d0aa20.h, labelled there
// GString, AppendString, c_str, GetByteSize: from thirdparty/scaleform/GString_cff530.h, labelled there
// UnescapeString_d19530, a_call, text, output, buffer, kBufferSize, out, character, manager, HexValue_d19530, Upper_d19530, a_character, upper, digit, cursor, end, high, low: GUESS(low) STANDIN
#pragma once

#include "thirdparty/scaleform/FreeFunction_db3780.h"

// The script conversion treats letters without regard to case.
inline int Upper_d19530(unsigned char a_character)
{
    int upper = a_character;
    if (upper >= 'a' && upper <= 'z') {
        upper -= 'a' - 'A';
    }
    return upper;
}

// Convert decimal digits first and adjust the letter range by the gap after nine.
inline int HexValue_d19530(int upper)
{
    const int digit = upper - '0';
    return digit > 9 ? digit - ('A' - '0' - 10) : digit;
}

void UnescapeString_d19530(const StringCalldb3780& a_call);
