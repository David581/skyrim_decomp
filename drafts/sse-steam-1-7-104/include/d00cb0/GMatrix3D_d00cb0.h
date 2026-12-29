// Source exposure: mixed (the pinned image listing; through GRectF.h, community headers; through GMatrix3Dd012c0.h, the Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMatrix3Dd012c0: from thirdparty/scaleform/GMatrix3Dd012c0.h, labelled there
// GRectF, GPointF: from thirdparty/scaleform/GRectF.h, labelled there
// GMatrix3D_d00cb0, EncloseTransform: GUESS(low) STANDIN
// a_bounds, a_rect, a_divide: GUESS(low)
#pragma once

#include "../../../../reconstruction/thirdparty/scaleform/GMatrix3Dd012c0.h"
#include "../../../../reconstruction/thirdparty/scaleform/GRectF.h"

// Extension view of the 4x4 3D matrix for transforming 2D bounding rectangles.
class GMatrix3D_d00cb0 : public GMatrix3Dd012c0
{
public:
    // Transforms the four corners of a_rect and writes their axis-aligned bounding box to a_bounds.
    void EncloseTransform(GRectF* a_bounds, const GRectF& a_rect, bool a_divide) const;  // compared: 0xd00cb0
};
