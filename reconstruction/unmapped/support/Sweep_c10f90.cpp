// Source exposure: mixed (pinned image listing, community declarations, sibling code and CrashLogger layouts through the included project headers).
// Code origin: original reconstruction from the pinned image with shared project declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc10f90 Sweep_c10f90::ReorderNode
// CI hash: 0xc10f90 ?ReorderNode@Sweep_c10f90@@QEAAXH@Z
// Adapted bodies: none
#include "Sweep_c10f90.h"

// With tied coordinates, the smaller node number comes first.
template<hkp3AxisSweep::BpInt SweepNode::*Member>
inline void ReorderEnd(SweepPoint* a_points, SweepNode* a_nodes, hkp3AxisSweep::BpInt& a_position, unsigned a_index)
{
    int position = a_position;
    SweepPoint* current = a_points + position;
    while (current->value == current[-1].value && a_index < current[-1].nodeIndex) {
        const auto other = current[-1].nodeIndex;
        *current = current[-1];
        a_nodes[other].*Member = static_cast<std::uint16_t>(position);
        --current;
        --position;
    }
    current->nodeIndex = static_cast<std::uint16_t>(a_index);
    a_position = static_cast<std::uint16_t>(position);
}

// Put all six endpoints in order after a node receives a lower index.
void Sweep_c10f90::ReorderNode(int a_index)
{
    SweepNode* allNodes = nodes._data;
    SweepNode& node = allNodes[a_index];
    ReorderEnd<&SweepNode::minX>(axis[0].endPoints._data, allNodes, node.minX, a_index);
    ReorderEnd<&SweepNode::maxX>(axis[0].endPoints._data, allNodes, node.maxX, a_index);
    ReorderEnd<&SweepNode::minY>(axis[1].endPoints._data, allNodes, node.minY, a_index);
    ReorderEnd<&SweepNode::maxY>(axis[1].endPoints._data, allNodes, node.maxY, a_index);
    ReorderEnd<&SweepNode::minZ>(axis[2].endPoints._data, allNodes, node.minZ, a_index);
    ReorderEnd<&SweepNode::maxZ>(axis[2].endPoints._data, allNodes, node.maxZ, a_index);
}
