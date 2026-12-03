// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x157420 ExtraDataList::ExtraDataList
// Adapted bodies: none
#include "ExtraDataList_157420.h"

// The CrashLogger PDB names this BaseExtraList's constructor; the body also builds the lock at 0x18,
// which is ExtraDataList's member, so it is written as ExtraDataList's constructor.
ExtraDataList::ExtraDataList()
{
}
