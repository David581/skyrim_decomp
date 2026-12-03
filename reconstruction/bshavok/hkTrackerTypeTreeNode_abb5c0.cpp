// Source exposure: mixed (pinned image listing; CrashLogger PDB names; FO4 layout hint).
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabb5c0 hkTrackerTypeTreeNode::isNamedType
// CI hash: 0xabb5c0 ?isNamedType@hkTrackerTypeTreeNode@@QEBAPEA_NPEA_N@Z
// Adapted bodies: none
#include "hkTrackerTypeTreeNode_abb5c0.h"

// Stores true in a_result when m_type is type code 0x10, 0x11 or 0x12, or type code 3;
// otherwise stores false. Returns a_result.
bool* hkTrackerTypeTreeNode::isNamedType(bool* a_result) const
{
    if (m_type - 0x10u <= 2u || m_type == 3u) {
        *a_result = true;
    } else {
        *a_result = false;
    }
    return a_result;
}
