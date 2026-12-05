// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkHingeConstraintCinfo, hkConstraintCinfo, hkSerializableCinfo, hkpHingeConstraintData, hkpConstraintData, hkReferencedObject, NiStream, NiBinaryStream: EXE_RTTI
// NiStream::oStr, memSizeAndFlags, referenceCount, userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveBinary, createdData, WriteToStream, PivotFrame, axes, origin, pivotFrameA, pivotFrameB, NiBinaryStream::position, NiBinaryStream::writer, Writer, sourceBytes, elementSizes, elementCount, unk*: GUESS(low)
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

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();

    // 08
    std::uint16_t memSizeAndFlags;
    // 0A
    std::int16_t referenceCount;
    // 0C
    std::uint32_t unk0C;
};

class hkpConstraintData : public hkReferencedObject
{
public:
    // 10
    std::uint64_t userData;
};

// A local frame of one constrained body: three axis rows and an origin, four floats each.
struct PivotFrame
{
    float axes[0xC];
    float origin[0x4];
};
static_assert(0x40 == sizeof(PivotFrame), "four rows of four floats");

class hkpHingeConstraintData : public hkpConstraintData
{
public:
    // 18
    std::uint8_t unk18[0x18];
    // 30
    PivotFrame pivotFrameA;
    // 70
    PivotFrame pivotFrameB;
};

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

struct hkHingeConstraintCinfo : public hkConstraintCinfo
{
public:
    // Saves the common constraint state, then both pivot frames of the hinge.
    void SaveBinary(NiStream& stream) override;
};
