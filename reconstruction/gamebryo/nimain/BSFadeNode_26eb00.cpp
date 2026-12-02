// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; callee name also from the CrashLogger PDB.
// 0x26eb00 BSFurnitureMarkerNode::Function26eb00
// CI hash: 0x26eb00 ?Function26eb00@BSFurnitureMarkerNode@@SAIXZ
// Adapted bodies: none
#include "BSFadeNode_26eb00.h"

// Owner differs from the file name: the only callee (0xff13d0) is
// BSFurnitureMarkerNode::FindBSFurnitureMarkerNode, so this static accessor is a
// BSFurnitureMarkerNode member. Returns the 32-bit field at offset 0x28 of the found
// node, or 0 when no node is found.
std::uint32_t BSFurnitureMarkerNode::Function26eb00()
{
    BSFurnitureMarkerNode* node = FindBSFurnitureMarkerNode();
    if (node != nullptr) {
        return node->unk28;
    }
    return 0;
}
