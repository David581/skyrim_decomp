// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BGSDistantObjectBlock, BGSDistantObjectBlock::GetMesh: CRASHLOGGER_PDB(59818@2026.10.24)
// DistantObjectNode, DistantObjectChild, a_index: GUESS(low)
#pragma once

#include <cstdint>

class DistantObjectNode;

class DistantObjectChild
{
public:
    virtual ~DistantObjectChild();
    virtual void Slot1();
    virtual void Slot2();
    virtual DistantObjectNode* AsNode();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void* AsGeometry();
};

class DistantObjectNode
{
public:
    std::uint8_t pad00[0x118];
    DistantObjectChild** children;
    std::uint32_t pad120;
    std::uint16_t childCount;
};

class BGSDistantObjectBlock
{
public:
    void* GetMesh(const std::uint32_t& a_index) const;

    std::uint64_t pad00;
    DistantObjectNode* rootNode;
};
