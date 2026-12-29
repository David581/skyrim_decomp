// Source exposure: mixed (CrashLogger PDB names; run-time type information; the pinned image listing; community declarations, 2013 map names and sibling sources through the included headers, labelled there).
// Code origin: adapted from the merged unmapped/support/FreeFunction_1178b40 for the layout; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11780d0 DebugText::DebugText
// CI hash: 0x11780d0 ??0DebugText@@QEAA@XZ
// Adapted bodies: DebugText::MeasureLayout follows Function1178b40 of unmapped/support/FreeFunction_1178b40 (CC0-1.0).
#include "DebugText_11780d0.h"

// Starts without lines, empties the global list of lines and computes the layout.
DebugText::DebugText()
{
    lock.owningThread = 0;
    lock.lockCount = 0;
    ResetLines();
    // NOTE: original clears the layout first and then computes all of it.
    lineHeight = 0;
    std::memset(colY, 0, sizeof(colY));
    std::memset(colX, 0, sizeof(colX));
    MeasureLayout();
}
