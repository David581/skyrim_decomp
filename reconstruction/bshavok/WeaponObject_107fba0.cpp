// Source exposure: mixed (names from the 2013 Skyrim map; the executable's run-time type information; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x107fba0 WeaponObject::WeaponObject
// CI hash: 0x107fba0 ??0WeaponObject@@QEAA@UCFilter@@PEAVNiAVObject@@1PEAVbhkCollisionObject@@_N@Z
// Adapted bodies: none
#include "WeaponObject_107fba0.h"

// Builds the object and connects it to the weapon's scene objects at once.
WeaponObject::WeaponObject(CFilter a_filter, NiAVObject* a_object, NiAVObject* a_parent, bhkCollisionObject* a_collision, bool a_flag)
{
    Init(a_filter, a_object, a_parent, a_collision, a_flag);
}
