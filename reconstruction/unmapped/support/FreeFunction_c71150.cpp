// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the map is included from PairMapc711d0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc71150 FindObjectNumber
// CI hash: 0xc71150 ?FindObjectNumber@@YAIAEBVPairMapc711d0@@AEBVDataObject_c71150@@@Z
// Adapted bodies: none
#include "FreeFunction_c71150.h"

// Looks up the number stored for an object by the object's handle.
std::uint32_t FindObjectNumber(const PairMapc711d0& a_map, const DataObject_c71150& a_object)
{
    return a_map.Functionc711d0(a_object.GetHandle(), kMissing_c71150);
}
