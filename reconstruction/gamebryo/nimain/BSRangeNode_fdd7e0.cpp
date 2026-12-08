// Source exposure: mixed (pinned image listing; CrashLogger PDB names; through BSNiNode_1005040.h, CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfdd7e0 BSRangeNode::ctor
// CI hash: 0xfdd7e0 ??0BSRangeNode@@QEAA@XZ
// Adapted bodies: none
#include "BSRangeNode_fdd7e0.h"

// Constructs a BSRangeNode on its BSNiNode base and sets the field at offset 0x128 to 0xFF000001.
BSRangeNode::BSRangeNode() : BSNiNode(), unk128(0xFF000001)
{
}
