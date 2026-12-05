// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1dbae0 BGSTextureModel::SetModel
// Adapted bodies: none in this file; the included reconstruction/bscore/AutoMemContext.h states its own sibling resemblance.
#include "BGSTextureModel_1dbae0.h"

void BGSTextureModel::SetModel(const char* path)
{
    AutoMemContext context(kTextureModelContext);
    model = path;
}
