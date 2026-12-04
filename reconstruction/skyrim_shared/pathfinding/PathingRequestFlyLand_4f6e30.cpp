// Source exposure: mixed (CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x4f6e30 PathingRequestFlyLand::CopyTo
// Adapted bodies: none
#include "PathingRequestFlyLand_4f6e30.h"

void PathingRequestFlyLand::CopyTo(PathingRequestFlyLand* a_dest)
{
    a_dest->unk12C = unk12C;
    a_dest->unk130 = unk130;
    a_dest->unk134 = unk134;
    a_dest->unk138 = unk138;
    a_dest->unk13C = unk13C;
    a_dest->unk140 = unk140;
    CopyBaseTo(a_dest);
}
