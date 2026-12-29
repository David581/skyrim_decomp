// Origin check: BGSTerrainNode::TestState is independently written from cookbook rule 16; this incidental similarity is not reused.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// Source exposure: mixed (sibling sources; the pinned image listing).
// Code origin: adapted from the cited permitted sibling body, with target-specific reconstruction.
// 0x51c600 BGSQueuedObjectUpgrade::CheckPreconditions
// CI hash: 0x51c600 ?CheckPreconditions@BGSQueuedObjectUpgrade@@QEAA_NXZ
// BGSQueuedObjectUpgrade, CheckPreconditions: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/Shared/DistantTerrain/BGSTerrainUpdateManager.cpp:314
// Body adapted with target-specific child layout and cancellation checks.
// pChildren: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); name only.
#include "BGSQueuedObjectUpgrade_51c600.h"

// Checks that the node may be replaced by its four children, that each child is ready, and that the update still stands.
bool BGSQueuedObjectUpgrade::CheckPreconditions()
{
    if (!pNode->TestState(kReadyToUpgrade)) {
        return false;
    }
    for (std::uint32_t i = 0; i < 4; ++i) {
        // NOTE: original: a missing child is not tested for. guess: a node with the flag has been split.
        if ((pNode->GetChild(i)->nodeState & kChildReady) == 0) {
            return false;
        }
    }
    if (bCancelled) {
        return false;
    }
    return true;
}
