// Source exposure: mixed (pinned image and RTTI, community and sibling declarations, sibling sources and symbol names through the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: explicit instantiation of the existing array destructor in NiStream_ee3980.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1084b40 NiTLargeArray<hkNiTriStripsData,NiTNewInterface<hkNiTriStripsData>>::dtor_deleting
// CI hash: 0x1084b40 ??_G?$NiTLargeArray@VhkNiTriStripsData@@V?$NiTNewInterface@VhkNiTriStripsData@@@@@@UEAAPEAXI@Z
// Adapted bodies: none here. NiStream_ee3980.h credits the array and allocator bodies.
#include "NiTLargeArray_1084b40.h"

// Release the strip data through the array's allocator.
template NiTLargeArray<hkNiTriStripsData, NiTNewInterface<hkNiTriStripsData>>::~NiTLargeArray();
