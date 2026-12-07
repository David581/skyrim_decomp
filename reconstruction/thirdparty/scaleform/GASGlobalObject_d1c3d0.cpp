// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations only; no Scaleform SDK source was used; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd1c3d0 GASGlobalObject::GASGlobalObject
// Adapted bodies: none
#include "GASGlobalObject_d1c3d0.h"

GASGlobalObject::GASGlobalObject(GFxMovieRoot* root) :
    GASObject(root->asSupport ? root->asSupport->unk28->collector : nullptr),
    movieRoot(root)
{
}
