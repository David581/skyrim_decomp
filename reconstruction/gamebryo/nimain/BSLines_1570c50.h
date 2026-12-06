// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLines, BSGeometry, NiAVObject, NiObjectNET, NiObject, NiRefObject: EXE_RTTI; BSLines derives from BSGeometry and the Gamebryo chain
// BSGeometry::rendererData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TriShape: CRASHLOGGER_PDB(59818@2026.10.24)
// GeometryReleaser331d7c0, GeometryReleaser331d7c0::ReleaseGeometry, geometryReleaser331d7c0, Slot00 to Slot22, refs, unk0C, unk10, unk30, unk110, unknown140, unknown148, unknown150, unk158: GUESS(low)
#pragma once

#include <cstdint>

struct TriShape;

// The render-side object that owns geometry buffers; only its 24th slot is used here.
class GeometryReleaser331d7c0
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
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void ReleaseGeometry(TriShape* geometry);
};

extern GeometryReleaser331d7c0* geometryReleaser331d7c0;

class NiRefObject
{
public:
    virtual ~NiRefObject();

    // 08
    std::uint32_t refs;
    // 0C
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
};

class NiObjectNET : public NiObject
{
public:
    // 10
    std::uint64_t unk10[0x4];
};

class NiAVObject : public NiObjectNET
{
public:
    // 30
    std::uint64_t unk30[0x1C];
};

class BSGeometry : public NiAVObject
{
public:
    ~BSGeometry() override;

    // 110
    std::uint64_t unk110[0x5];
    // 138
    TriShape* rendererData;
    // 140
    std::uint64_t unknown140;
    // 148
    std::uint64_t unknown148;
    // 150
    std::uint64_t unknown150;
};
static_assert(0x158 == sizeof(BSGeometry), "geometry base is 0x158 bytes");

class BSLines : public BSGeometry
{
public:
    ~BSLines() override;

    // 158
    std::uint64_t unk158;
};
static_assert(0x160 == sizeof(BSLines), "line geometry is 0x160 bytes");
