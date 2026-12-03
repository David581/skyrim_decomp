// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1005040 BSNiNode::ctor
// CI hash: 0x1005040 ??0BSNiNode@@QEAA@XZ
// Adapted bodies: none
#include "BSNiNode_1005040.h"

// Constructs a BSNiNode: runs the NiNode constructor with an array buffer length of 0.
BSNiNode::BSNiNode() :
    NiNode(0)
{
}
