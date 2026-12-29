// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// BSTriShape, BSGeometry: EXE_RTTI
// rendererData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DerivedTriShapeef24d0, GeometryRenderer331d7c0, ReleaseBuffers, g_geometryRenderer331d7c0, Slot00 to Slot04, a_block, unk08, unk140: GUESS(low)
// that the function belongs to a class derived from BSTriShape is a guess
#pragma once

#include <cstdint>

// The owner of the geometry buffers. Partial view.
class GeometryRenderer331d7c0
{
public:
    virtual void Slot00();                       // 00
    virtual void Slot01();                       // 01
    virtual void Slot02();                       // 02
    virtual void Slot03();                       // 03
    virtual void Slot04();                       // 04
    virtual void ReleaseBuffers(void* a_block);  // 05
};
extern GeometryRenderer331d7c0* g_geometryRenderer331d7c0;  // external: 0x331d7c0

class BSGeometry
{
public:
    virtual ~BSGeometry();  // 00, callee at 0xefc5d0, which was compared under the name of BSTriShape

    std::uint8_t unk08[0x130];  // 008
    void*        rendererData;  // 138
    std::uint8_t unk140[0x18];  // 140
};

// A shape made of triangles.
class BSTriShape : public BSGeometry
{
public:
    ~BSTriShape() override
    {
        if (rendererData) {
            g_geometryRenderer331d7c0->ReleaseBuffers(rendererData);
            rendererData = nullptr;
        }
    }
};

// A kind of these shapes with nothing of its own to release.
class DerivedTriShapeef24d0 : public BSTriShape
{
public:
    ~DerivedTriShapeef24d0() override;  // compared: 0xef24d0
};
