// Source exposure: mixed (pinned image listing, community declarations, sibling code and CrashLogger layouts through the included project headers).
// Code origin: original reconstruction from the pinned image with shared project declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkp3AxisSweep, hkpBpAxis, hkpBpEndPoint, hkpBpNode, BpInt, minX, maxX, minY, maxY, minZ, maxZ, nodeIndex, value, endPoints, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// nodes, axis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sweep_c10f90, ReorderNode, ReorderEnd, SweepNode, SweepPoint, Member, a_index, a_points, a_nodes, a_position: GUESS(low); inferred from the six ordered endpoint lists
#pragma once

#include "bshavok/hkpBroadPhase_c0cfe0.h"

using SweepNode = hkp3AxisSweep::hkpBpNode;
using SweepPoint = hkp3AxisSweep::hkpBpEndPoint;

// Extend the shared sweep declaration with the node reordering operation.
class Sweep_c10f90 : public hkp3AxisSweep
{
public:
    void ReorderNode(int a_index);
};
