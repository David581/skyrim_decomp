// Source exposure: mixed (the pinned image listing; through bscore/BSScrapArray.h: community declarations, CrashLogger PDB names, run-time type information and sibling sources, as cited there).
// Code origin: original reconstruction from the pinned image listing; the array and its growth are those of bscore/BSScrapArray.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArray, BSScrapArray::Add, BSScrapArray::clear, BSTArrayBase::size, BSScrapArray::data, operator[]: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bscore/BSScrapArray.h
// Function11eeb60, Node_11eeb60, Edge_11eeb60, EdgeArray_11eeb60, AddUnique_11eeb60, Find_11eeb60, nodes, unk00, EdgeArray_11eeb60::data, capacity, EdgeArray_11eeb60::size, edges, a_self, a_node, a_out, a_array, a_value, a_index: GUESS(low) STANDIN
// count, found, i, j, neighbor: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSScrapArray.h"

struct Node_11eeb60;

struct Edge_11eeb60
{
    const Node_11eeb60* nodes[3];  // 00
};
static_assert(sizeof(Edge_11eeb60) == 0x18, "Edge_11eeb60 size");

struct EdgeArray_11eeb60
{
    // The edge at a_index.
    Edge_11eeb60* operator[](std::uint32_t a_index) const { return data[a_index]; }

    Edge_11eeb60** data;      // 00
    std::uint64_t  capacity;  // 08
    std::uint32_t  size;      // 10
};
static_assert(offsetof(EdgeArray_11eeb60, size) == 0x10, "EdgeArray_11eeb60::size offset");

struct Node_11eeb60
{
    std::uint8_t      unk00[0x18];  // 00
    EdgeArray_11eeb60 edges;        // 18
};
static_assert(offsetof(Node_11eeb60, edges) == 0x18, "Node_11eeb60::edges offset");

void Function11eeb60(void* a_self, const Node_11eeb60* a_node, BSScrapArray<const Node_11eeb60*>* a_out);  // compared: 0x11eeb60
