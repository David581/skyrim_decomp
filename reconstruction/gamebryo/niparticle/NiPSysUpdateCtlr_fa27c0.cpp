// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the NiTimeController unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfa27c0 NiPSysUpdateCtlr::NiPSysUpdateCtlr
// CI hash: 0xfa27c0 ??0NiPSysUpdateCtlr@@QEAA@XZ
// Adapted bodies: none
#include "NiPSysUpdateCtlr_fa27c0.h"

// Constructor: runs the time controller base constructor, then clears the key-time pair that follows the flags and frequency fields.
NiPSysUpdateCtlr::NiPSysUpdateCtlr() : NiTimeController()
{
    loKeyTime = 0.0f;
    hiKeyTime = 0.0f;
}
