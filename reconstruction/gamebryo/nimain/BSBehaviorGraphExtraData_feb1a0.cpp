// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfeb1a0 BSBehaviorGraphExtraData::CreateObject
// Adapted bodies: none
#include "BSBehaviorGraphExtraData_feb1a0.h"

// Stream factory: a fresh record named after its kind.
NiObject* BSBehaviorGraphExtraData::CreateObject()
{
    BSBehaviorGraphExtraData* data = new BSBehaviorGraphExtraData;
    data->SetName(g_behaviorGraphName331d820);
    return data;
}
