// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x26eb30 BSFadeNode::GetFurnitureMarkerAt
// CI hash: 0x26eb30 ?GetFurnitureMarkerAt@BSFadeNode@@SAPEAUMarkerEntryff13a0@@PEAV1@I@Z
// Adapted bodies: none
#include "BSFadeNode_26eb30.h"

// Returns the furniture marker entry at a_index if the node has furniture marker extra data and a_index is in range.
// Prototype differs from CrashLogger void(BSFadeNode*): takes a node pointer and an index, returns the entry pointer.
MarkerEntryff13a0* BSFadeNode::GetFurnitureMarkerAt(BSFadeNode* a_node, std::uint32_t a_index)
{
    if (a_node) {
        BSFurnitureMarkerNode* markerNode = a_node->GetExtraDataByName_140C60AD0(g_furnitureMarkerName);
        if (markerNode && a_index < markerNode->markerCount) {
            return markerNode->Functionff13a0(a_index);
        }
    }
    return nullptr;
}
