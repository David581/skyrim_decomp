// Source exposure: mixed (image RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, using the shared allocation-context guard from reconstruction/bscore/AutoMemContext.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1dbae0 BGSTextureModel::SetModel
// Adapted bodies: none in this file; the included reconstruction/bscore/AutoMemContext.h states its own sibling resemblance.
#include "BGSTextureModel_1dbae0.h"

void BGSTextureModel::SetModel(const char* path)
{
    AutoMemContext context(kTextureModelContext);
    model = path;
}
