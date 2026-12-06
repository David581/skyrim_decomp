// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1218310 WarpDestinationArray1218310::~WarpDestinationArray1218310
// Adapted bodies: none
#include "WarpDestinationArray1218310_1218310.h"

WarpDestinationArray1218310::~WarpDestinationArray1218310()
{
    if (heap) {
        WarpDestination1218310* item = entries();
        const std::uint32_t total = count;
        for (std::uint32_t i = 0; i < total; ++i, ++item) {
            item->~WarpDestination1218310();
        }
        Deallocate();
        count = 0;
    }
}
