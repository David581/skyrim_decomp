// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiLookAtController, NiTimeController, NiStream: EXE_RTTI
// NiLookAtController::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream::LoadLinkID, BinarySource, BinarySource::position, ::readChunk, ReadValue, lookFlags, unk*: GUESS(low)
// ReadChunk: GUESS(low)
// input, vtable: GUESS(low)
#pragma once

#include <cstdint>

struct BinarySource
{
    using ReadChunk = std::uint32_t(BinarySource*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    void*         vtable;
    std::uint32_t position;
    std::uint32_t unk0C;
    ReadChunk*    readChunk;

    void ReadValue(void* destination, std::uint32_t size)
    {
        std::uint32_t width = size;
        position += readChunk(this, destination, size, &width, 1);
    }
};

class NiStream
{
public:
    void LoadLinkID();

    std::uint8_t  unk00[0x298];
    BinarySource* input;
};

class NiTimeController
{
public:
    virtual ~NiTimeController();
    virtual void LoadBinary(NiStream& stream);

    std::uint8_t unk08[0x40];
};

class NiLookAtController : public NiTimeController
{
public:
    void LoadBinary(NiStream& stream) override;

    std::uint16_t lookFlags;
    std::uint8_t  unk4A[0x6];
    void*         unk50;
};
