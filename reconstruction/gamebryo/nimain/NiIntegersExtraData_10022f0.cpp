// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10022f0 NiIntegersExtraData::~NiIntegersExtraData
// CI hash: 0x10022f0 ??1NiIntegersExtraData@@UEAA@XZ
#include "NiIntegersExtraData_10022f0.h"

// Does its own cleanup, then hands over to NiExtraData.
NiIntegersExtraData::~NiIntegersExtraData()
{
    unk20->Functioneaca30();
    unk20 = nullptr;
}
