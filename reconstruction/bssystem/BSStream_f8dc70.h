// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStream, NiStream, NiBinaryStream: EXE_RTTI
// NiStream::iStr, NiStream::oStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream::position, NiBinaryStream::reader, NiBinaryStream::writer, NiBinaryStream::ReadValues, ByteReader, ByteWriter, ReadFromStream, items, count, elementSize, unk*: GUESS(low)
// FloatPairf6eb80, FloatPairf6eb80::LoadBinary, FloatPairf6eb80::first, FloatPairf6eb80::second, FloatQuadf8dc70, FloatQuadf8dc70::LoadBinary, FloatQuadf8dc70::third, FloatQuadf8dc70::fourth: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NiBinaryStream
{
public:
    using ByteReader = std::uint32_t(NiBinaryStream* stream, void* bytes, std::uint32_t byteCount, std::uint32_t* elementSizes, std::uint32_t elementCount);
    using ByteWriter = std::uint32_t(NiBinaryStream* stream, const void* bytes, std::uint32_t byteCount, std::uint32_t* elementSizes, std::uint32_t elementCount);

    virtual ~NiBinaryStream();

    // Reads a run of plain values of one size and advances the position.
    template <class T>
    void ReadValues(T* items, std::uint32_t count)
    {
        std::uint32_t elementSize = sizeof(T);
        position += reader(this, items, sizeof(T) * count, &elementSize, count);
    }

    // 08
    std::uint32_t position;
    // 0C
    std::uint32_t unk0C;
    // 10
    ByteReader* reader;
    // 18
    ByteWriter* writer;
};
static_assert(0x20 == sizeof(NiBinaryStream), "binary stream header size");

class NiStream
{
public:
    virtual ~NiStream();

    // 008
    std::uint8_t unk008[0x290];
    // 298
    NiBinaryStream* iStr;
    // 2A0
    NiBinaryStream* oStr;
};

// The game's stream; only its NiStream part is used here.
class BSStream : public NiStream
{
};

// Reads one plain value through the stream's input and advances its position.
template <class T>
inline void ReadFromStream(NiStream& stream, T& value)
{
    stream.iStr->ReadValues(&value, 1);
}

// Two words loaded by their own routine (stand-in; the real type is not known).
struct FloatPairf6eb80
{
    void LoadBinary(NiStream& stream);

    // 00
    float first;
    // 04
    float second;
};

// The pair followed by two more words (stand-in; the real type is not known).
struct FloatQuadf8dc70 : public FloatPairf6eb80
{
    // Loads the pair part, then the two words after it.
    void LoadBinary(NiStream& stream);

    // 08
    float third;
    // 0C
    float fourth;
};
