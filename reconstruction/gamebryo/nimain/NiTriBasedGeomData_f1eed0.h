// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the stream write helper resembles community code as stated in the .cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTriBasedGeomData, NiGeometryData, NiStream, NiBinaryStream: EXE_RTTI; NiTriBasedGeomData derives from NiGeometryData
// NiStream::oStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiGeometryData::SaveBinary, NiTriBasedGeomData::SaveBinary, NiTriBasedGeomData::numTriangles, NiTriBasedGeomData::activeTriangles: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBinaryStream::PushBytes, NiBinaryStream::writeHandler, NiBinaryStream::position, NiBinaryStream::unk0C, NiBinaryStream::unk10, WriteHandler, NiStream::unk08, NiStream::unk298, NiGeometryData::unk08, unk6c: GUESS(low)
#pragma once

#include <cstdint>

class NiBinaryStream
{
public:
    using WriteHandler = std::uint32_t(NiBinaryStream* stream, const void* buffer, std::uint32_t byteCount, std::uint32_t* componentSizes, std::uint32_t componentCount);

    virtual ~NiBinaryStream();

    // Moves bytes through the installed handler and advances the running position by what it moved.
    std::uint32_t PushBytes(const void* buffer, std::uint32_t byteCount, std::uint32_t* componentSizes, std::uint32_t componentCount)
    {
        const std::uint32_t moved = writeHandler(this, buffer, byteCount, componentSizes, componentCount);
        position += moved;
        return moved;
    }

    // 08
    std::uint32_t position;
    // 0C
    std::uint32_t unk0C;
    // 10
    void* unk10;
    // 18
    WriteHandler* writeHandler;
};

class NiStream
{
public:
    virtual ~NiStream();

    // 08
    std::uint64_t unk08[0x52];
    // 298
    NiBinaryStream* unk298;
    // 2A0
    NiBinaryStream* oStr;
};

class NiGeometryData
{
public:
    // Stream save of the shared geometry fields; the slot index is not modelled here.
    virtual void SaveBinary(NiStream& stream);

    // 08
    std::uint64_t unk08[0xC];
};
static_assert(0x68 == sizeof(NiGeometryData), "geometry data base is 0x68 bytes");

class NiTriBasedGeomData : public NiGeometryData
{
public:
    void SaveBinary(NiStream& stream) override;

    // 68
    std::uint16_t numTriangles;
    // 6A
    std::uint16_t activeTriangles;
    // 6C
    std::uint32_t unk6c;
};
static_assert(0x70 == sizeof(NiTriBasedGeomData), "triangle geometry data is 0x70 bytes");
