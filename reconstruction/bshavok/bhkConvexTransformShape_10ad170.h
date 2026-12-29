// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through bhkTransformShape_10b3fa0.h, community headers, CrashLogger PDB names, 2013 map names, sibling sources and sibling symbol-file names).
// Code origin: adapted from the merged CopyMembers of 0x10b3fa0 (bshavok/bhkTransformShape_10b3fa0), and checked against the pinned image listing; the base class and the other types come through its header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConvexTransformShape: EXE_RTTI
// bhkConvexTransformShape_10ad170, CopyMembers, a_clone, a_cloning: GUESS(low)
#pragma once

#include "bhkTransformShape_10b3fa0.h"

// The merged bhkConvexTransformShape lacks this override.
class bhkConvexTransformShape_10ad170 : public bhkConvexTransformShape
{
public:
    void CopyMembers(bhkShape* a_clone, NiCloningProcess& a_cloning) override;  // 32, compared: 0x10ad170
};
