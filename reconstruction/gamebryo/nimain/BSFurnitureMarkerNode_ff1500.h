// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFurnitureMarkerNode, NiExtraData: EXE_RTTI
// BSFurnitureMarkerNode::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFurnitureMarkerNode::markers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray: STANDIN GUESS(low); only what the destructor touches
// MarkerArrayStorage, MarkerArrayCount, MarkerArrayStorage::Release, HasBlock, block, capacity, count, unk04, unk08, unk10: GUESS(low)
#pragma once

#include <cstdint>

class MarkerArrayStorage
{
public:
    ~MarkerArrayStorage();
    void Release();
    void* HasBlock() const { return block; }

    void* block;
    std::uint64_t capacity;
};

class MarkerArrayCount
{
public:
    ~MarkerArrayCount();

    std::uint32_t count;
    std::uint32_t unk04;
};

class BSTArray : public MarkerArrayStorage, public MarkerArrayCount
{
public:
    ~BSTArray()
    {
        if (HasBlock()) {
            Release();
            count = 0;
        }
    }
};
static_assert(0x18 == sizeof(BSTArray), "the array is three words");

class NiExtraData
{
public:
    virtual ~NiExtraData();

    std::uint64_t unk08;
    std::uint64_t unk10;
};

class BSFurnitureMarkerNode : public NiExtraData
{
public:
    BSFurnitureMarkerNode();  // emits the vftable and the deleting destructor in this object
    ~BSFurnitureMarkerNode() override;

    // 18
    BSTArray markers;
};
static_assert(0x30 == sizeof(BSFurnitureMarkerNode), "the size the deleting destructor frees");
