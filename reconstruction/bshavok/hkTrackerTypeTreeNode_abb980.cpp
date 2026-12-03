// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabb980 hkTrackerTypeTreeNode::dumpType
// CI hash: 0xabb980 ?dumpType@hkTrackerTypeTreeNode@@SAAEAVhkOstream@@PEAV1@AEAV2@@Z
// Adapted bodies: none
#include "hkTrackerTypeTreeNode_abb980.h"

// Writes the type description of a_node to a_stream and returns the stream.
// A null a_node writes kUnknownTypeText instead.
// The owner stays the file's class: neither the callee nor the other calls in the listing name another class.
hkOstream& hkTrackerTypeTreeNode::dumpType(hkTrackerTypeTreeNode* a_node, hkOstream& a_stream)
{
    if (a_node == nullptr) {
        return a_stream << kUnknownTypeText;
    }
    return a_node->dumpNode(a_stream);
}
