// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the stream write helper resembles community code as stated in the .cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMeshLODTriShape, BSTriShape, NiStream, NiBinaryStream: EXE_RTTI; BSMeshLODTriShape derives from BSTriShape
// BSTriShape::SaveBinary, NiStream::oStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMeshLODTriShape::SaveBinary, BSMeshLODTriShape::lodTriangleCounts: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBinaryStream::PushBytes, NiBinaryStream::writeHandler, NiBinaryStream::position, NiBinaryStream::unk0C, NiBinaryStream::unk10, WriteHandler, NiStream::unk08, NiStream::unk298, BSTriShape::unk08, unk16c: GUESS(low)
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

class BSTriShape
{
public:
    // Stream save of the shape's own fields; the slot index is not modelled here.
    virtual void SaveBinary(NiStream& stream);

    // 08
    std::uint64_t unk08[0x2B];
};
static_assert(0x160 == sizeof(BSTriShape), "triangle shape is 0x160 bytes");

class BSMeshLODTriShape : public BSTriShape
{
public:
    void SaveBinary(NiStream& stream) override;

    // 160: triangle counts of the three levels of detail
    std::uint32_t lodTriangleCounts[0x3];
    // 16C
    std::uint32_t unk16c;
};
