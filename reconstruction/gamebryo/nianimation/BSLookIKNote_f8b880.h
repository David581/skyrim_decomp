// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLookIKNote, BSAnimNote, NiObject, NiStream, NiBinaryStream: EXE_RTTI
// BSAnimNote::LoadBinary, BSLookIKNote::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream::iStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadFromStream, NiBinaryStream::position, NiBinaryStream::reader, Reader, targetBytes, elementSizes, elementCount, value18, value1C, unk*: GUESS(low)
#pragma once

#include <cstdint>

class NiBinaryStream
{
public:
    using Reader = std::uint32_t(NiBinaryStream* stream, void* targetBytes, std::uint32_t byteCount, std::uint32_t* elementSizes, std::uint32_t elementCount);

    virtual ~NiBinaryStream();

    // 08
    std::uint32_t position;
    // 0C
    std::uint32_t unk0C;
    // 10
    Reader* reader;
    // 18
    void* unk18;
};
static_assert(0x20 == sizeof(NiBinaryStream), "size of the binary stream");

class NiStream
{
public:
    virtual ~NiStream();

    // 008
    std::uint8_t unk008[0x290];
    // 298
    NiBinaryStream* iStr;
    // 2A0
    NiBinaryStream* unk2A0;
};

// Reads one value of a plain type from the stream's input and advances its position.
template <class T>
inline void ReadFromStream(NiBinaryStream* input, T& value)
{
    std::uint32_t elementSize = sizeof(T);
    input->position += input->reader(input, &value, sizeof(T), &elementSize, 1);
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
    virtual void LoadBinary(NiStream& stream);

    // 10
    std::uint8_t unk10[0x8];
};

class BSLookIKNote : public BSAnimNote
{
public:
    // Loads the note's base data, then its two own values.
    void LoadBinary(NiStream& stream) override;

    // 18
    float value18;
    // 1C
    float value1C;
};
static_assert(0x20 == sizeof(BSLookIKNote), "two values after the note's base data");
