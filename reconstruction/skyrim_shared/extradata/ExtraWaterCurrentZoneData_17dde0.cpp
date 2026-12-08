// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x17dde0 ExtraWaterCurrentZoneData::`scalar deleting destructor'
// Adapted bodies: none
// CI hash: 0x17dde0 ??_GExtraWaterCurrentZoneData@@UEAAPEAXI@Z
#include "ExtraWaterCurrentZoneData_17dde0.h"

// The compared function is the deleting destructor the compiler writes for the implicit destructor
// (release the map's storage, reset to the base vtable, free the object); defining the constructor
// here emits the vtable and with it that destructor.
ExtraWaterCurrentZoneData::ExtraWaterCurrentZoneData()
{
}
