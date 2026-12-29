// Source exposure: mixed (the pinned image listing; community declarations through the included merged header).
// Code origin: original reconstruction from the pinned image listing, except the body named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue: from bsscaleform/GFxValue.h, labelled there
// FixedString_5b3e10, StringIter_5b3e10, ScrapStringArray_5b3e10, FileStorage_5b3e10, FileEntry_5b3e10, g_dataHandler_5b3e10: from unmapped/support/FreeFunction_5b3e10.h, labelled there
// Function5b3bc0: GUESS(low); as declared in the merged skyrim/interface/FreeFunction_5b55b0.h
// EmptyString_5b3bc0, UncheckFiles, GetStringMember6476e0, Function5b4af0, a_dataObject, a_flag, a_path, a_object, a_name, a_text: GUESS(low)
// g_modNameKey20b4760, g_modMenu32111b0, g_memberName18f4968, g_memberName18f4958, g_methodName18eef00: GUESS(low)
#pragma once

#include "bsscaleform/GFxValue.h"
#include "unmapped/support/FreeFunction_5b3e10.h"

// A shared string that starts without a text.
struct EmptyString_5b3bc0 : FixedString_5b3e10
{
    EmptyString_5b3bc0() { text00 = nullptr; }
};
static_assert(sizeof(EmptyString_5b3bc0) == 0x8, "EmptyString_5b3bc0 size");

extern const char* g_modNameKey20b4760;    // data at 0x20b4760
extern GFxValue    g_modMenu32111b0;       // data at 0x32111b0
extern const char  g_memberName18f4968[];  // text at 0x18f4968
extern const char  g_memberName18f4958[];  // text at 0x18f4958
extern const char  g_methodName18eef00[];  // text at 0x18eef00

void GetStringMember6476e0(GFxValue& a_object, const char* a_name, FixedString_5b3e10& a_text);  // callee at 0x6476e0
void Function5b4af0(bool a_flag);                                                                // callee at 0x5b4af0

void Function5b3bc0(GFxValue& a_dataObject, bool a_flag);  // compared: 0x5b3bc0
