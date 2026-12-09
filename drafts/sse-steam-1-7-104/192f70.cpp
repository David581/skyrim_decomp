// Near miss: 83.76% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x192f70 QueuedModel::QueuedModel
// Adapted bodies: none
#include "include/192f70/QueuedModel_192f70.h"

QueuedModel::QueuedModel(void* a_owner) : TESQueuedHandles(a_owner), handleIndex(0xFFFFFFFF)
{
}
