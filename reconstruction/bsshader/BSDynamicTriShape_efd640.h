// Source exposure: mixed (community declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDynamicTriShape, BSTriShape: EXE_RTTI
// dynamicData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GeometryRenderer331d7c0, GeometryRenderer331d7c0::ReleaseGeometry, g_geometryRenderer331d7c0, FreeDynamicData, vertexBlock, unk*: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The renderer-side owner of geometry buffers; only the slot that releases a buffer is named.
class GeometryRenderer331d7c0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void ReleaseGeometry(void* block);
};

extern GeometryRenderer331d7c0* g_geometryRenderer331d7c0;

void FreeDynamicData(void* block);

class BSTriShape
{
public:
    virtual ~BSTriShape();

    std::uint8_t unk08[0x130];
    void*        vertexBlock;
    std::uint8_t unk140[0x20];
};
static_assert(sizeof(BSTriShape) == 0x160, "tri shape size");

class BSDynamicTriShape : public BSTriShape
{
public:
    ~BSDynamicTriShape() override;

    void*         dynamicData;
    std::uint8_t  unk168[0x18];
};
static_assert(sizeof(BSDynamicTriShape) == 0x180, "dynamic tri shape size");
