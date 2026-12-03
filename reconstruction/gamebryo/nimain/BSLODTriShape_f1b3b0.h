// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSLODTriShape, NiTriShape, NiStream, NiBinaryStream: EXE_RTTI
// LoadBinary, SaveBinary, lodTriangleCounts, iStr, oStr, _absoluteCurrentPos, _readFn, _writeFn: CRASHLOGGER_PDB(59818@2026.10.24)
// unk008, pad0C, ReadCallback, WriteCallback: GUESS(low)
#pragma once

#include <cstdint>

class NiBinaryStream
{
public:
    using ReadCallback = std::uint32_t(NiBinaryStream* a_stream, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);
    using WriteCallback = std::uint32_t(NiBinaryStream* a_stream, const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t pad0C;                // 0C
    ReadCallback*       _readFn;              // 10
    WriteCallback*      _writeFn;             // 18
};

class NiStream
{
public:
    virtual ~NiStream();

    std::uint8_t    unk008[0x290];  // 008 header, object tables and paths this unit does not touch
    NiBinaryStream* iStr;           // 298
    NiBinaryStream* oStr;           // 2A0
};

class NiTriShape
{
public:
    virtual ~NiTriShape();
    virtual void LoadBinary(NiStream& a_stream);
    virtual void SaveBinary(NiStream& a_stream);

    std::uint8_t unk008[0x130];  // 008 NiAVObject and NiGeometry state this unit does not touch
};
static_assert(0x138 == sizeof(NiTriShape), "the PDB layout gives this size");

class BSLODTriShape : public NiTriShape
{
public:
    void LoadBinary(NiStream& a_stream) override;
    void SaveBinary(NiStream& a_stream) override;

    std::uint32_t lodTriangleCounts[3];  // 138
    std::uint32_t pad144;                // 144
};
static_assert(sizeof(BSLODTriShape) == 0x148, "BSLODTriShape size follows the PDB layout");
