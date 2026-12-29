// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x15959c0 BSSystemMonitorMessageModelInfoSendPacket_15959c0::BSSystemMonitorMessageModelInfoSendPacket_15959c0
// CI hash: 0x15959c0 ??0BSSystemMonitorMessageModelInfoSendPacket_15959c0@@QEAA@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none; the sibling only declares the constructor
#include "BSSystemMonitorMessageModelInfoSendPacket_15959c0.h"

// Starts with no models and all records empty.
BSSystemMonitorMessageModelInfoSendPacket_15959c0::BSSystemMonitorMessageModelInfoSendPacket_15959c0() :
    BSSystemMonitorMessage_15959c0(kMessageType_15959c0, sizeof(BSSystemMonitorMessageModelInfoSendPacket_15959c0)),
    uiNumInfo(0)
{
}
