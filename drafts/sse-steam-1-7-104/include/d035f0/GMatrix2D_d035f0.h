// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through GMatrix2D.h and GRectF.h, community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMatrix2D: from thirdparty/scaleform/GMatrix2D.h, labelled there
// GRectF, GPointF: from thirdparty/scaleform/GRectF.h, labelled there
// EncloseTransform: CRASHLOGGER_PDB(59818@2026.10.24); recorded on GMatrix2D
// GMatrix2D_d035f0: GUESS(low) STANDIN; extends GMatrix2D without redefining the shared header class
// a_bounds, a_rect: GUESS(low)
#pragma once

#include "../../../../reconstruction/thirdparty/scaleform/GMatrix2D.h"
#include "../../../../reconstruction/thirdparty/scaleform/GRectF.h"

// Extension view of the 2x3 affine matrix for enclosing a transformed rectangle.
class GMatrix2D_d035f0 : public GMatrix2D
{
public:
    // Transforms the four corners of a_rect and writes their axis-aligned bounding box to a_bounds.
    void EncloseTransform(GRectF* a_bounds, const GRectF& a_rect) const;  // compared: 0xd035f0
};
