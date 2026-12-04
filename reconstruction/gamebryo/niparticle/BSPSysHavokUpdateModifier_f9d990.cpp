// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf9d990 BSPSysHavokUpdateModifier::LinkObject
// Adapted bodies: none in this file; the header states which of its bodies resemble community and sibling code.
#include "BSPSysHavokUpdateModifier_f9d990.h"

void BSPSysHavokUpdateModifier::LinkObject(NiStream& stream)
{
    NiPSysMeshUpdateModifier::LinkObject(stream);
    linkedObject50 = stream.GetObjectFromLinkID();
}
