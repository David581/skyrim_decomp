// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x26eb30 BSFadeNode::GetFurnitureMarkerAt
// CI hash: 0x26eb30 ?GetFurnitureMarkerAt@BSFadeNode@@QEAAPEAUMarkerEntryff13a0@@I@Z
// Adapted bodies: none
#include "BSFadeNode_26eb30.h"

// Returns the furniture marker entry at a_index if this node has furniture marker extra data and a_index is in range.
// Prototype differs from CrashLogger void(BSFadeNode*): takes a uint32_t index and returns the marker entry pointer.
MarkerEntryff13a0* BSFadeNode::GetFurnitureMarkerAt(std::uint32_t a_index)
{
    if (!this) {
        return nullptr;
    }

    BSFurnitureMarkerNode* markerNode = GetExtraDataByName_140C60AD0(g_furnitureMarkerName);
    if (!markerNode) {
        return nullptr;
    }

    if (a_index >= markerNode->markerCount) {
        return nullptr;
    }

    return markerNode->Functionff13a0(a_index);
}
