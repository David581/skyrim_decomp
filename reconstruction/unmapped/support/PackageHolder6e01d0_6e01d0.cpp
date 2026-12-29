// Source exposure: mixed (pinned image listing, community declarations and sibling symbol names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6e01d0 PackageHolder6e01d0::~PackageHolder6e01d0
// CI hash: 0x6e01d0 ??1PackageHolder6e01d0@@QEAA@XZ
// Adapted bodies: none
#include "PackageHolder6e01d0_6e01d0.h"

// Clear the package data and release any data still attached.
PackageHolder6e01d0::~PackageHolder6e01d0()
{
    SetData(nullptr);
    if (data) {
        data->Unk04();
    }
}
