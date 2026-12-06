// Source exposure: mixed (the pinned image listing; through BSPathingLOSGridMap_12027a0.h, CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// 0x12027a0 BSPathingLOSGridMap::~BSPathingLOSGridMap
// CI hash: 0x12027a0 ??_GBSPathingLOSGridMap@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSPathingLOSGridMap_12027a0.h"

BSPathingLOSGridMap::BSPathingLOSGridMap() {}

// Tears down the grid map state and destroys its two subobjects at offsets 0x40 and 0x10.
BSPathingLOSGridMap::~BSPathingLOSGridMap() {
    Function1200410();
}
