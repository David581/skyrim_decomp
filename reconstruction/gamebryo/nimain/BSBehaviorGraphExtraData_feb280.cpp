// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfeb280 BSBehaviorGraphExtraData::Create
// Adapted bodies: none
#include "BSBehaviorGraphExtraData_feb280.h"

// Second factory with the same body as CreateObject: a fresh record given a shared fixed-string name.
NiObject* BSBehaviorGraphExtraData::Create()
{
    BSBehaviorGraphExtraData* data = new BSBehaviorGraphExtraData;
    data->SetName(g_fixedString331d820);
    return data;
}
