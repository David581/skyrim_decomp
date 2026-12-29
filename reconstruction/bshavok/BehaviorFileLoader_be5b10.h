// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, CrashLogger PDB names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BehaviorFileLoader: STANDIN GUESS(low); a partial view of the class that bshavok/BehaviorFileLoader_be5c80.h declares
// hkbAssetLoader, hkReferencedObject, hkStringPtr, hkClass, GetText, Load, BSScrapArray, AutoScrapBuffer: from the included headers, labelled there
// hkbBehaviorReferenceGenerator, hkbBehaviorGraph: EXE_RTTI STANDIN; partial views
// GraphNode_be5b10, MetNodeQueue, hkbNodeWalker, Next, metNodes, blocks, blocksTail, tail, freeBlocks, writePos, readPos, size, slots, waiting, waitingTail, flags, getClassType, staticClass, setBehavior, LoadBehavior, userData, behaviorName, behavior, g_behaviorGraphClass, unkNN: GUESS(low)
// rootGenerator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kWalkFlags, kNotFound, a_flags, a_root, a_behavior, a_folder, a_name, a_loader, a_graphs, graph, found, count, i, walker, node, reference, name, loaded: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSScrapArray.h"
#include "hkbAssetLoader_b2c290.h"

// Any node of a behavior graph.
class GraphNode_be5b10 : public hkReferencedObject
{
public:
    virtual const hkClass* getClassType() const;  // 01

    std::uint64_t unk10[4];  // 10
    std::uint64_t userData;  // 30
    std::uint64_t unk38[2];  // 38
};
static_assert(offsetof(GraphNode_be5b10, userData) == 0x30, "GraphNode_be5b10::userData offset");

class hkbBehaviorGraph : public hkReferencedObject
{
public:
    std::uint64_t     unk10[14];      // 10
    GraphNode_be5b10* rootGenerator;  // 80
};
static_assert(offsetof(hkbBehaviorGraph, rootGenerator) == 0x80, "hkbBehaviorGraph::rootGenerator offset");

// A node that stands for the behavior graph of another file.
class hkbBehaviorReferenceGenerator : public GraphNode_be5b10
{
public:
    static const hkClass* staticClass();             // callee at 0xadd5c0
    void                  setBehavior(hkbBehaviorGraph* a_behavior);  // callee at 0xae7340

    hkStringPtr       behaviorName;  // 48
    hkbBehaviorGraph* behavior;      // 50
};
static_assert(offsetof(hkbBehaviorReferenceGenerator, behaviorName) == 0x48, "hkbBehaviorReferenceGenerator::behaviorName offset");

// The nodes that a walk has met.
class MetNodeQueue
{
public:
    ~MetNodeQueue();  // callee at 0xbe3160

    std::uint64_t unk00;       // 00
    void*         blocks;      // 08
    void*         blocksTail;  // 10
    void*         tail;        // 18
    void*         freeBlocks;  // 20
    void*         writePos;    // 28
    void*         readPos;     // 30
    std::uint32_t size;        // 38
};
static_assert(sizeof(MetNodeQueue) == 0x40, "MetNodeQueue size");

// Walks a behavior graph level by level and gives every node once.
class hkbNodeWalker
{
public:
    hkbNodeWalker(std::uint32_t a_flags, GraphNode_be5b10* a_root);  // callee at 0xbe07d0

    GraphNode_be5b10* Next();  // callee at 0xbe0960

    MetNodeQueue    metNodes;     // 00
    AutoScrapBuffer slots;        // 40
    void*           waiting;      // 48
    void*           waitingTail;  // 50
    std::uint32_t   flags;        // 58
};
static_assert(offsetof(hkbNodeWalker, flags) == 0x58, "hkbNodeWalker::flags offset");

extern const hkClass g_behaviorGraphClass;  // data at 0x325bc70

class BehaviorFileLoader
{
public:
    static hkbBehaviorGraph* LoadBehavior(const char* a_folder, const char* a_name, hkbAssetLoader& a_loader, BSScrapArray<hkbBehaviorGraph*>& a_graphs);  // compared: 0xbe5b10
};
