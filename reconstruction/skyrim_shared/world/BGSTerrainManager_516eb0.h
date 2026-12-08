// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSTerrainManager, LoadMap, unk00, worldSpace, rootNode, BGSTerrainNode, TESWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// Function519a80, Function511810, BGSTerrainNode::Function5196a0: GUESS(low)
#pragma once

#include <cstdint>

class TESWorldSpace;

class BGSTerrainNode
{
public:
    void Function5196a0();
};

// Takes no arguments; the manager pointer is not passed on to it.
void Function511810();

class BGSTerrainManager
{
public:
    void LoadMap();  // compared: 0x516eb0
    void Function519a80();

    std::uint64_t   unk00;       // 00
    TESWorldSpace*  worldSpace;  // 08
    BGSTerrainNode* rootNode;    // 10
};
