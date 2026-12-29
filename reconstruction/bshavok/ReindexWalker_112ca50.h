// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names, run-time type information and sibling declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReindexWalker_112ca50, ReindexNode, ReindexEntry, ReindexTarget, ReindexTerminal: GUESS(low) STANDIN; the owner is not identified, a tree walk that gives new numbers to the ends of the tree
// NumberTerminals, isTerminal, firstNumber, endNumber, isVisited, reindexBase, terminal, left, right: GUESS(low)
// number, oldNumber, newNumber, entries, output, target, a_node, a_base, a_next, nextOfCaller, entry: GUESS(low)
// unk00, unk04, unk0C, unk18, unk30, unk40, unk48, unk70: GUESS(low); named by offset, purposes unknown
// hkBool: from hkBool.h; hkArray, ExpandOne: from hkArray_ab2a50.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_ab2a50.h"
#include "hkBool.h"

// What an end of the tree stands for.
struct ReindexTerminal
{
    std::int32_t number;     // 00
    std::int32_t unk04[3];   // 04
    std::int32_t oldNumber;  // 10
};

// A node of the tree.
struct ReindexNode
{
    std::uint64_t    unk00;        // 00
    hkBool           isTerminal;   // 08
    std::uint32_t    unk0C[7];     // 0C
    std::int32_t     firstNumber;  // 28, cleared again when the walk leaves the node
    std::int32_t     endNumber;    // 2C
    std::uint32_t    unk30[3];     // 30
    hkBool           isVisited;    // 3C
    std::uint32_t    unk40;        // 40
    std::int32_t     reindexBase;  // 44
    std::uint64_t    unk48[4];     // 48
    ReindexTerminal* terminal;     // 68
    std::uint64_t    unk70[2];     // 70
    ReindexNode*     left;         // 80
    ReindexNode*     right;        // 88
};
static_assert(offsetof(ReindexNode, reindexBase) == 0x44, "ReindexNode::reindexBase offset");
static_assert(offsetof(ReindexNode, terminal) == 0x68, "ReindexNode::terminal offset");
static_assert(offsetof(ReindexNode, right) == 0x88, "ReindexNode::right offset");

// The old number of a terminal, and its new number behind the base of its part of the tree.
struct ReindexEntry
{
    std::int32_t oldNumber;  // 00
    std::int32_t newNumber;  // 04
};

// Where the entries go.
struct ReindexTarget
{
    std::uint64_t         unk00;     // 00
    hkArray<ReindexEntry> entries;   // 08
    std::uint64_t         unk18[2];  // 18
    void*                 output;    // 28
};
static_assert(offsetof(ReindexTarget, output) == 0x28, "ReindexTarget::output offset");

class ReindexWalker_112ca50
{
public:
    std::int32_t NumberTerminals(ReindexNode* a_node, std::int32_t a_base, std::int32_t a_next);  // compared: 0x112ca50

    std::uint64_t  unk00[5];  // 00
    ReindexTarget* target;    // 28
};
static_assert(offsetof(ReindexWalker_112ca50, target) == 0x28, "ReindexWalker_112ca50::target offset");
