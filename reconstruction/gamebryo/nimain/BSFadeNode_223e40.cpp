// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x223e40 BSFadeNode::Function223e40
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
#include "BSFadeNode_223e40.h"

std::uint32_t BSFadeNode::Function223e40(void* a_target)
{
    MatchData data;
    data.match = a_target;
    data.skipFlagUpdate = 0x13;
    data.count = 0;
    data.recurse = true;
    data.matchedIndex = 0xFFFFFFFFu;
    NiAVObject::VisitCollisionObjectTree(this, &data, reinterpret_cast<VisitCallback>(&Function225f30));
    if (data.matchedIndex != -1) {
        return static_cast<std::uint32_t>(data.matchedIndex);
    }
    return 0xFFFFFFFFu;
}
