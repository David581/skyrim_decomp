// Source exposure: mixed (pinned image listing, community declarations through hkpBpAxis_c11fc0.h).
// Code origin: original reconstruction from the pinned image with shared project declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkp3AxisSweep, hkpBpAxis, hkpBpEndPoint, hkpBpNode, BpInt, minX, maxX, minY, maxY, minZ, maxZ, nodeIndex, value, endPoints, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// Sweep_c106f0, MergeAxis, StoreEndpoint, AxisPoint, AxisNode, a_axis, a_nodes, a_size, a_added, a_direction, a_scratch, a_target, a_point: GUESS(low); forward merge using temporary storage
// g_members20c6f28: GUESS(low); declared in hkpBpAxis_c11fc0.h
#pragma once

#include "bshavok/hkpBpAxis_c11fc0.h"

using AxisPoint = hkp3AxisSweep::hkpBpEndPoint;
using AxisNode = hkp3AxisSweep::hkpBpNode;

// The shared axis declaration has only the backward merge.
class Sweep_c106f0 : public hkp3AxisSweep::hkpBpAxis
{
public:
    void MergeAxis(AxisNode* a_nodes, int a_size, int a_added, int a_direction, AxisPoint* a_scratch);
};
