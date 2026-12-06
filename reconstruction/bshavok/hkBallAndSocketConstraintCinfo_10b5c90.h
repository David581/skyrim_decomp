// Source exposure: mixed (community headers, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkBallAndSocketConstraintCinfo, hkConstraintCinfo, hkSerializableCinfo, hkpConstraintData, hkReferencedObject, NiStream, NiBinaryStream: EXE_RTTI
// hkpBallAndSocketConstraintData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream::iStr, NiStream::oStr, hkVector4, userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkConstraintCinfo::SaveBinary, createdData, WriteToStream, NiBinaryStream::position, NiBinaryStream::reader, NiBinaryStream::writer, ByteCopier, Other, LocalTranslationsAtom, translations, atomType, NiBinaryStream::ReadValues, NiBinaryStream::WriteValues, items, count, elementSize, pivotInA, pivotInB, lane, unk*: GUESS(low)
#pragma once

#include <cstdint>

class NiBinaryStream
{
public:
    using ByteCopier = std::uint32_t(NiBinaryStream* stream, const void* bytes, std::uint32_t byteCount, std::uint32_t* elementSizes, std::uint32_t elementCount);
    using Other = std::uint32_t(NiBinaryStream* stream, void* bytes, std::uint32_t byteCount, std::uint32_t* elementSizes, std::uint32_t elementCount);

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
    Other* reader;
    // 18
    ByteCopier* writer;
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

// Writes one plain value through the stream's output and advances its position.
template <class T>
inline void WriteToStream(NiStream& stream, const T& value)
{
    stream.oStr->WriteValues(&value, 1);
}

struct alignas(16) hkVector4
{
    float lane[0x4];
};

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();

    // 08
    std::uint16_t unk08;
    std::int16_t  unk0a;
    std::uint32_t unk0c;
};

class hkpConstraintData : public hkReferencedObject
{
public:
    // 10
    std::uint64_t userData;
};

// The atom that places the pivot in each body's space.
struct LocalTranslationsAtom
{
    // 00
    std::uint16_t atomType;
    // 10
    hkVector4 pivotInA;
    // 20
    hkVector4 pivotInB;
};

class hkpBallAndSocketConstraintData : public hkpConstraintData
{
public:
    // 20
    LocalTranslationsAtom translations;
    // 50
    std::uint8_t unk50[0x20];
};
static_assert(0x70 == sizeof(hkpBallAndSocketConstraintData), "ball and socket data size");

class hkSerializableCinfo
{
public:
    // 08 in the derived info
    hkpConstraintData* createdData;
};

struct hkConstraintCinfo : public hkSerializableCinfo
{
public:
    virtual ~hkConstraintCinfo();
    virtual void SaveBinary(NiStream& stream);
};

struct hkBallAndSocketConstraintCinfo : public hkConstraintCinfo
{
public:
    // The base part first, then both pivots of the ball and socket data.
    void SaveBinary(NiStream& stream) override;
};
