// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing and the merged BSMultiBoundSphere unit for the stream helper shape; names as labelled below
// Adapted bodies: none
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitransform.cpp:19 resembles NiBinaryStream::Read (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/niboolinterpolator.cpp:678 resembles NiBinaryStream::Read (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// NiBinaryStream, NiStream, NiPoint3, NiRefObject, NiObject, BSMultiBoundShape, BSMultiBoundCapsule: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3::x, NiPoint3::y, NiPoint3::z, BSMultiBoundShape::LoadBinary, BSMultiBoundCapsule::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBinaryStream::Read, NiBinaryStream::absoluteCurrentPos, NiBinaryStream::unk0C, NiBinaryStream::readFn, NiBinaryStream::writeFn, NiStream::unk00, NiPoint3::ReadFrom, NiRefObject::unk08, BSMultiBoundShape::unk14, BSMultiBoundCapsule::pointA, BSMultiBoundCapsule::pointB, BSMultiBoundCapsule::radius: GUESS(low)
// NiBinaryStream::ReadFn, NiStream::iStr, BSMultiBoundShape::unk10: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes,
        std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();

    void Read(float* a_value)
    {
        std::uint32_t size = sizeof(float);
        absoluteCurrentPos += readFn(this, a_value, sizeof(float), &size, 1);
    }

    std::uint32_t absoluteCurrentPos;
    std::uint32_t unk0C;
    ReadFn* readFn;
    void* writeFn;
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

class NiStream
{
public:
    std::uint8_t unk00[0x298];
    NiBinaryStream* iStr;
};
static_assert(offsetof(NiStream, iStr) == 0x298, "stream pointer offset");

struct NiPoint3
{
    void ReadFrom(NiStream& a_stream);

    float x;
    float y;
    float z;
};

class NiRefObject
{
public:
    virtual ~NiRefObject();

    std::uint8_t unk08[0x8];
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
public:
    virtual void LoadBinary(NiStream& a_stream);
};

class BSMultiBoundShape : public NiObject
{
public:
    void LoadBinary(NiStream& a_stream) override;

    std::uint32_t unk10;
    std::uint32_t unk14;
};
static_assert(sizeof(BSMultiBoundShape) == 0x18, "BSMultiBoundShape size");

class BSMultiBoundCapsule : public BSMultiBoundShape
{
public:
    void LoadBinary(NiStream& a_stream) override;  // compared: 0x10024d0

    NiPoint3 pointA;
    NiPoint3 pointB;
    float    radius;
};
static_assert(offsetof(BSMultiBoundCapsule, pointA) == 0x18, "first point offset");
static_assert(offsetof(BSMultiBoundCapsule, pointB) == 0x24, "second point offset");
static_assert(offsetof(BSMultiBoundCapsule, radius) == 0x30, "radius offset");
