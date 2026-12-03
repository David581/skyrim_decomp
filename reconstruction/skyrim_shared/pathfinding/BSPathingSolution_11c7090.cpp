// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x11c7090 BSPathingSolution::GetLastNode
// CI hash: 0x11c7090 ?GetLastNode@BSPathingSolution@@QEAAPEAUBSPathingNode@@XZ
// Adapted bodies: none
#include "BSPathingSolution_11c7090.h"

// Returns the last element of the node array, or null when the count is zero.
BSPathingNode* BSPathingSolution::GetLastNode()
{
    if (currentPathingNodes.size == 0) {
        return nullptr;
    }
    return currentPathingNodes.data + (currentPathingNodes.size - 1);
}
