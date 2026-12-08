// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSSkyShaderProperty, BSShaderProperty, NiStream: EXE_RTTI
// BSSkyShaderProperty::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream::WriteObjectLink, BinarySink, BinarySink::writeChunk, BinarySink::WriteValue, linkedObject, skyType, unk*: GUESS(low)
// WriteChunk: GUESS(low)
// output, position, readChunk, vtable: GUESS(low)
#pragma once

#include <cstdint>

struct BinarySink
{
    using WriteChunk = std::uint32_t(BinarySink*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    void*         vtable;
    std::uint32_t position;
    std::uint32_t unk0C;
    void*         readChunk;
    WriteChunk*   writeChunk;

    void WriteValue(const void* source, std::uint32_t size)
    {
        std::uint32_t width = size;
        position += writeChunk(this, source, size, &width, 1);
    }
};

class NiStream
{
public:
    void WriteObjectLink(const void* object);

    std::uint8_t unk00[0x2a0];
    BinarySink*  output;
};

class BSShaderProperty
{
public:
    virtual ~BSShaderProperty();
    virtual void SaveBinary(NiStream& stream);

    std::uint8_t unk08[0xa8];
};

class BSSkyShaderProperty : public BSShaderProperty
{
public:
    void SaveBinary(NiStream& stream) override;

    void*         linkedObject;
    std::uint8_t  unkB8[0x8];
    std::uint32_t skyType;
};
