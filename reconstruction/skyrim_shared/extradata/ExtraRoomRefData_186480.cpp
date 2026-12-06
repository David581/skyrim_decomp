// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x186480 ExtraRoomRefData::~ExtraRoomRefData
// Adapted bodies: none
#include "ExtraRoomRefData_186480.h"

ExtraRoomRefData::~ExtraRoomRefData()
{
    delete roomData;
    roomData = nullptr;
}
