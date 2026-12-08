// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSLines, BSGeometry: EXE_RTTI
// BSLines::dtor_deleting, rendererData: CRASHLOGGER_PDB(59818@2026.10.24)
// GeometryRenderer331d7c0, g_geometryRenderer331d7c0, FreeGeometry, Slot00..Slot16, unk08, geometryTail140, linesTail15C, lineCount, vertexCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The renderer-side owner of geometry buffers; only the slot that frees a buffer is named.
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
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void FreeGeometry(void* geometryData);
};
extern GeometryRenderer331d7c0* g_geometryRenderer331d7c0;

class BSGeometry
{
public:
    virtual ~BSGeometry();

    std::uint8_t unk08[0x130];
    // 138
    void* rendererData;
    std::uint8_t geometryTail140[0x18];
};
static_assert(0x158 == sizeof(BSGeometry), "geometry base size");

class BSLines : public BSGeometry
{
public:
    ~BSLines() override;

    // 158
    std::uint16_t lineCount;
    // 15A
    std::uint16_t vertexCount;
    std::uint8_t linesTail15C[0x4];
};
static_assert(0x160 == sizeof(BSLines), "lines geometry size");
