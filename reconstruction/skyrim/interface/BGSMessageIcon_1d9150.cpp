// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names from CommonLibSSE-NG and CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1d9150 BGSMessageIcon::BGSMessageIcon
// CI hash: 0x1d9150 ??0BGSMessageIcon@@QEAA@XZ
// Adapted bodies: none
#include "BGSMessageIcon_1d9150.h"

// Constructs BGSMessageIcon and initializes its embedded TESIcon component.
BGSMessageIcon::BGSMessageIcon()
{
    icon.InitializeDataComponent();
}
