// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the map follows the merged StaticHashMap template (reconstruction/bscore/StaticHashMap_3253b0.h); its key, value and size are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: StaticHashMap_17bba0::Clear and Entry::Destroy, from StaticHashMap::Clear and Entry::Destroy (reconstruction/bscore/StaticHashMap_3253b0.h, CC0-1.0)
// 0x17bba0 StaticHashMap_17bba0::~StaticHashMap_17bba0
// CI hash: 0x17bba0 ??1StaticHashMap_17bba0@@QEAA@XZ
#include "StaticHashMap_17bba0.h"

// Ends the entries in use and leaves the map empty.
StaticHashMap_17bba0::~StaticHashMap_17bba0()
{
    Clear();
}
