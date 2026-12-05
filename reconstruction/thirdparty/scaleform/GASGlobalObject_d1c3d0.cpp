// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd1c3d0 GASGlobalObject::GASGlobalObject
// Adapted bodies: none
#include "GASGlobalObject_d1c3d0.h"

GASGlobalObject::GASGlobalObject(GFxMovieRoot* root) :
    GASObject(root->asSupport ? root->asSupport->unk28->collector : nullptr),
    movieRoot(root)
{
}
