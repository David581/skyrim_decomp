// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources named in the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14afeb0 VirtualMachine14afeb0::~VirtualMachine14afeb0
// CI hash: 0x14afeb0 ??1VirtualMachine14afeb0@@UEAA@XZ
// Adapted bodies: none
#include "VirtualMachine_14afeb0.h"

// Shuts the machine down; the members then destroy themselves.
VirtualMachine14afeb0::~VirtualMachine14afeb0()
{
    Shutdown();
}
