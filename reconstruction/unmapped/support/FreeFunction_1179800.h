// Source exposure: mixed (the pinned image listing; run-time type information, community declarations, CrashLogger PDB names, 2013 linker map names and sibling sources through the included header, labelled there).
// Code origin: original reconstruction from the pinned image listing; DebugText and its lines come from unmapped/support/DebugText_11780d0.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FindText1179800, a_debugText, a_x, a_y, a_unk08: GUESS(low); presumably a member function of DebugText, but no caller shows its name or its owner
// DrawnText11780d0, line: STANDIN GUESS(low); a partial view, the merged unmapped/support/DebugText_11780d0.h only forward-declares it; the record that RecordList_11795a0.h calls Record_11795a0
#pragma once

#include <cstdint>

#include "DebugText_11780d0.h"

// A line that is on the screen now. The members after the line are left out.
struct DrawnText11780d0
{
    DebugTextData* line;  // 00
};

// Gives the text of the first line with this position and this value of unk08, or null when there is none. The lines on
// the screen come first, then the global list.
const char* FindText1179800(const DebugText* a_debugText, float a_x, float a_y, std::int32_t a_unk08);  // compared: 0x1179800
