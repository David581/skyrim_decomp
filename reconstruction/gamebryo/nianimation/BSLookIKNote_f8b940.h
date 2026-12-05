// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLookIKNote, BSAnimNote, NiObject, NiStream, NiBinaryStream: EXE_RTTI
// BSAnimNote::SaveBinary, BSLookIKNote::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream::oStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WriteToStream, NiBinaryStream::position, NiBinaryStream::writer, Writer, sourceBytes, elementSizes, elementCount, value18, value1C, unk*: GUESS(low)
#pragma once

#include <cstdint>

class NiBinaryStream
{
public:
    using Writer = std::uint32_t(NiBinaryStream* stream, const void* sourceBytes, std::uint32_t byteCount, std::uint32_t* elementSizes, std::uint32_t elementCount);

    virtual ~NiBinaryStream();

    // 08
    std::uint32_t position;
    // 0C
    std::uint32_t unk0C;
    // 10
    void* unk10;
    // 18
    Writer* writer;
};
static_assert(0x20 == sizeof(NiBinaryStream), "size of the binary stream");

class NiStream
{
public:
    virtual ~NiStream();

    // 008
    std::uint8_t unk008[0x298];
    // 2A0
    NiBinaryStream* oStr;
};

// Writes one value of a plain type to the stream's output and advances its position.
template <class T>
inline void WriteToStream(NiBinaryStream* output, const T& value)
{
    std::uint32_t elementSize = sizeof(T);
    output->position += output->writer(output, &value, sizeof(T), &elementSize, 1);
}

class NiObject
{
public:
    virtual ~NiObject();

    // 08
    std::uint8_t unk08[0x8];
};

class BSAnimNote : public NiObject
{
public:
    virtual void SaveBinary(NiStream& stream);

    // 10
    std::uint8_t unk10[0x8];
};

class BSLookIKNote : public BSAnimNote
{
public:
    // Saves the note's base data, then its two own values.
    void SaveBinary(NiStream& stream) override;

    // 18
    float value18;
    // 1C
    float value1C;
};
static_assert(0x20 == sizeof(BSLookIKNote), "two values after the note's base data");
