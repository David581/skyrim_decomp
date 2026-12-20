// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFurnitureMarkerNode: EXE_RTTI
// NiExtraData, NiExtraData::name, NiExtraData::SetName, BSFixedString, MemoryManager, Allocate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _data, Create: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFurnitureMarkerNode::markers: CRASHLOGGER_PDB(59818@2026.10.24)
// MarkerArrayHead, MarkerArrayTail, MarkerArray, first, second, block, room, unk0C, count, unk04, unk08, g_fixedString332e398, g_fixedString331d820: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class BSFixedString
{
public:
    const char* _data;  // 00
};

class NiExtraData
{
public:
    NiExtraData();
    virtual ~NiExtraData();

    void SetName(const BSFixedString& a_name);

    std::uint64_t unk08;  // 08
    BSFixedString name;   // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// Allocator and capacity half of the marker array; built out of line.
class MarkerArrayHead
{
public:
    MarkerArrayHead();
    ~MarkerArrayHead();

    void* block;          // 00
    std::uint32_t room;   // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(MarkerArrayHead) == 0x10, "MarkerArrayHead size");

// Size half of the marker array, one word wide.
class MarkerArrayTail
{
public:
    MarkerArrayTail();
    ~MarkerArrayTail();

    std::uint32_t count;   // 00
    std::uint32_t unk04;   // 04
};
static_assert(sizeof(MarkerArrayTail) == 0x8, "MarkerArrayTail size");

class MarkerArray
{
public:
    MarkerArrayHead first;   // 00
    MarkerArrayTail second;  // 10
};
static_assert(sizeof(MarkerArray) == 0x18, "MarkerArray size");

class BSFurnitureMarkerNode : public NiExtraData
{
public:
    // The engine heap; a failed allocation leaves the pointer null.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSFurnitureMarkerNode();
    ~BSFurnitureMarkerNode() override {}

    static BSFurnitureMarkerNode* Create();

    MarkerArray markers;  // 18
};
static_assert(offsetof(BSFurnitureMarkerNode, markers) == 0x18, "markers offset");
static_assert(sizeof(BSFurnitureMarkerNode) == 0x30, "BSFurnitureMarkerNode size");

extern BSFixedString g_fixedString332e398;
extern BSFixedString g_fixedString331d820;

inline BSFurnitureMarkerNode::BSFurnitureMarkerNode()
{
    SetName(g_fixedString332e398);
}
