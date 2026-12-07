// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSOrderedNode, NiNode, NiStream: EXE_RTTI
// BSOrderedNode::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// AlphaBound, AlphaBound::SaveBinary, BinarySink, BinarySink::writeChunk, BinarySink::WriteValue, alphaBound, staticBound, unk*: GUESS(low)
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
    std::uint8_t unk00[0x2a0];
    BinarySink*  output;
};

struct AlphaBound
{
    void SaveBinary(NiStream& stream);

    std::uint8_t unk00[0x10];
};

class NiNode
{
public:
    virtual ~NiNode();
    virtual void SaveBinary(NiStream& stream);

    std::uint8_t unk08[0x120];
};

class BSOrderedNode : public NiNode
{
public:
    void SaveBinary(NiStream& stream) override;

    AlphaBound   alphaBound;
    std::uint8_t staticBound;
};
