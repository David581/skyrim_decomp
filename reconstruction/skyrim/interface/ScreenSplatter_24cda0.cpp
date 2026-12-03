// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x24cda0 ScreenSplatter::Clear
// CI hash: 0x24cda0 ?Clear@ScreenSplatter@@QEAAXXZ
// Adapted bodies: none
#include "ScreenSplatter_24cda0.h"

// Detaches all children of root and zeroes count, but only while enabled is set.
void ScreenSplatter::Clear()
{
    if (!enabled) {
        return;
    }
    NiNode& node = *root;
    node.DetachAllChildren();
    count = 0;
}
