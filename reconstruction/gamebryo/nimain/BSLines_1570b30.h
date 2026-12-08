// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSLines, BSGeometry, NiCloningProcess: EXE_RTTI
// BSGeometry::CopyMembers, rendererData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLines::CopyMembers, GeometryRenderer331d7c0, g_geometryRenderer331d7c0, AddRefGeometry, ReleaseGeometry, Slot00..Slot03, unk08, geometryTail140, linesTail15C, lineCount, vertexCount, copy, cloning: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiCloningProcess;

// The renderer-side owner of geometry buffers; only the two reference slots the copy uses are named.
class GeometryRenderer331d7c0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void AddRefGeometry(void* geometryData);
    virtual void ReleaseGeometry(void* geometryData);
};
extern GeometryRenderer331d7c0* g_geometryRenderer331d7c0;

class BSGeometry
{
public:
    virtual ~BSGeometry();

    void CopyMembers(BSGeometry* copy, NiCloningProcess& cloning);

    std::uint8_t unk08[0x130];
    // 138
    void* rendererData;
    std::uint8_t geometryTail140[0x18];
};
static_assert(0x158 == sizeof(BSGeometry), "geometry base size");

class BSLines : public BSGeometry
{
public:
    void CopyMembers(BSLines* copy, NiCloningProcess& cloning);

    // 158
    std::uint16_t lineCount;
    // 15A
    std::uint16_t vertexCount;
    std::uint8_t linesTail15C[0x4];
};
static_assert(0x160 == sizeof(BSLines), "lines geometry size");
