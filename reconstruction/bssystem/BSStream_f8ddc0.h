// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStream, NiStream, NiBinaryStream: EXE_RTTI
// NiStream::iStr, NiStream::oStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream::position, NiBinaryStream::reader, NiBinaryStream::writer, NiBinaryStream::WriteValues, ByteReader, ByteWriter, WriteToStream, items, count, elementSize, unk*: GUESS(low)
// FloatPairf6ebf0, FloatPairf6ebf0::first, FloatPairf6ebf0::second, FloatQuadf8ddc0, FloatQuadf8ddc0::third, FloatQuadf8ddc0::fourth, SaveFloats: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NiBinaryStream
{
public:
    using ByteReader = std::uint32_t(NiBinaryStream* stream, void* bytes, std::uint32_t byteCount, std::uint32_t* elementSizes, std::uint32_t elementCount);
    using ByteWriter = std::uint32_t(NiBinaryStream* stream, const void* bytes, std::uint32_t byteCount, std::uint32_t* elementSizes, std::uint32_t elementCount);

    virtual ~NiBinaryStream();

    // Writes a run of plain values of one size and advances the position.
    template <class T>
    void WriteValues(const T* items, std::uint32_t count)
    {
        std::uint32_t elementSize = sizeof(T);
        position += writer(this, items, sizeof(T) * count, &elementSize, count);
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

// Writes one plain value through the stream's output and advances its position.
template <class T>
inline void WriteToStream(NiStream& stream, const T& value)
{
    stream.oStr->WriteValues(&value, 1);
}

// Two words saved by their own routine (stand-in; the real type is not known).
struct FloatPairf6ebf0
{
    // 00
    float first;
    // 04
    float second;
};

// The pair followed by two more words (stand-in; the real type is not known).
struct FloatQuadf8ddc0 : public FloatPairf6ebf0
{
    // 08
    float third;
    // 0C
    float fourth;
};

void SaveFloats(NiStream& stream, const FloatPairf6ebf0& value);

// Saves the pair part, then the two words after it.
void SaveFloats(NiStream& stream, const FloatQuadf8ddc0& value);
