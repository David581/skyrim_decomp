// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa3fe0 hkAlignSceneToNodeOptions::sub_1409C8060
// CI hash: 0xaa3fe0 ?sub_1409C8060@hkAlignSceneToNodeOptions@@QEAAXXZ
// Adapted bodies: none
#include "hkAlignSceneToNodeOptions_aa3fe0.h"

// Constructs a local key and passes it, with this, to sub_1409C7FC0.
void hkAlignSceneToNodeOptions::sub_1409C8060()
{
    hkAlignSceneToNodeKey key;
    sub_1409C7FC0(key);
}
