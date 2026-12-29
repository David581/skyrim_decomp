// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names and community declarations through the included headers).
// Code origin: follows the cited sibling, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_f_o2.cpp:181 BSPathSmootherPOVSearch::CreatePathingNodes (CC0-1.0)
// 0x123b4c0 BSPathSmootherPOVSearch::CreatePathingNodes
// CI hash: 0x123b4c0 ?CreatePathingNodes@BSPathSmootherPOVSearch@@QEAAXAEBV?$BSScrapArray@UBSPathSmootherPOVNode@@@@AEBV?$BSScrapArray@UBSPathSmootherPOVLink@@@@@Z
// Adapted bodies: CreatePathingNodes from the sibling
#include "BSPathSmootherPOVSearch_123b4c0.h"

// Makes the nodes of a path: its two ends, the straight pieces and the arcs around the corners between them.
void BSPathSmootherPOVSearch::CreatePathingNodes(const BSScrapArray<BSPathSmootherPOVNode>& a_nodes, const BSScrapArray<BSPathSmootherPOVLink>& a_links)
{
    generator->AddPathingNode(a_links.data()[0].exit, g_zeroPoint331c458);
    generator->GenerateNodesForSegment(a_links.data()[0].exit, a_links.data()[0].entry);
    for (std::uint32_t i = 0; i < a_links.size() - 1; ++i) {
        const BSPathSmootherPOVNode& node = a_nodes.data()[i + 1];
        const AngleSinCosArc_123b4c0 arc(a_links.data()[i].endAngle, a_links.data()[i + 1].startAngle, node.direction);

        const BSPathSmootherPOVLink* const links = a_links.data();
        generator->GenerateNodesForArc(arc, *node.pov, links[i].entry, links[i + 1].exit);
        generator->GenerateNodesForSegment(links[i + 1].exit, links[i + 1].entry);
    }
    generator->AddPathingNode(a_links.data()[a_links.size() - 1].entry, g_zeroPoint331c458);
}
