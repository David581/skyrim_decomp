// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfb83d0 NiPSysResetOnLoopCtlr::NiPSysResetOnLoopCtlr
// CI hash: 0xfb83d0 ??0NiPSysResetOnLoopCtlr@@QEAA@XZ
// Adapted bodies: none
#include "NiPSysResetOnLoopCtlr_fb83d0.h"

// Constructs the controller on its base time controller and sets the reset time to the lowest float.
NiPSysResetOnLoopCtlr::NiPSysResetOnLoopCtlr() : NiTimeController()
{
    resetLoopTime = std::numeric_limits<float>::lowest();
}
