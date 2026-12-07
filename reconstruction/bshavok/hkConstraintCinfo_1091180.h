// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkConstraintCinfo, hkSerializableCinfo, NiStream, NiBinaryStream, NiObject, hkpEntity: EXE_RTTI
// NiStream::SaveLinkID, NiStream::oStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkConstraintCinfo::SaveBinary, hkConstraintCinfo::Unk01, Unk02, SaveConstraintData, entityA, entityB, savedValue, hkpEntity::owner, NiBinaryStream::position, NiBinaryStream::writer, WriteToStream, unk*: GUESS(low)
// Adapted bodies: none
// WriteToStream resembles the size and count write in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiBinaryStream.h:86 to 89 (MIT) (found by the author's similarity scan after drafting; some inline body lines of that header were seen during a declaration search and were not used; nothing was adapted from them)
// Writer: GUESS(low)
// Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B: GUESS(low)
#pragma once

#include <cstdint>

class NiObject;

class NiBinaryStream
{
public:
    using Writer = std::uint32_t(NiBinaryStream* stream, const void* source, std::uint32_t byteCount, std::uint32_t* elementSizes, std::uint32_t elementCount);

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
static_assert(sizeof(NiBinaryStream) == 0x20, "binary stream size");

class NiStream
{
public:
    virtual ~NiStream();                                   // 00
    virtual void Unk01();                                  // 01
    virtual void Unk02();                                  // 02
    virtual void Unk03();                                  // 03
    virtual void Unk04();                                  // 04
    virtual void Unk05();                                  // 05
    virtual void Unk06();                                  // 06
    virtual void Unk07();                                  // 07
    virtual void Unk08();                                  // 08
    virtual void Unk09();                                  // 09
    virtual void Unk0A();                                  // 0A
    virtual void Unk0B();                                  // 0B
    virtual void SaveLinkID(const NiObject* linkedObject);  // 0C

    // 008
    std::uint8_t unk008[0x298];
    // 2A0
    NiBinaryStream* oStr;
};

// Writes one value of a plain type to the stream's output and advances its position.
template <class T>
inline void WriteToStream(NiStream& stream, const T& value)
{
    NiBinaryStream* const output = stream.oStr;
    std::uint32_t         elementSize = sizeof(T);
    output->position += output->writer(output, &value, sizeof(T), &elementSize, 1);
}

class hkpEntity
{
public:
    // 00
    std::uint8_t unk00[0x18];
    // 18
    NiObject* owner;
};

class hkSerializableCinfo
{
public:
    // 00
    std::uint8_t unk00[0x8];
};

struct hkConstraintCinfo : public hkSerializableCinfo
{
public:
    virtual ~hkConstraintCinfo();                 // 00
    virtual void Unk01();                         // 01
    virtual void Unk02();                         // 02
    virtual void SaveBinary(NiStream& stream);    // 03
    virtual void SaveConstraintData();            // 04

    // 10
    std::uint32_t savedValue;
    // 14
    std::uint32_t unk14;
    // 18
    hkpEntity* entityA;
    // 20
    hkpEntity* entityB;
};
static_assert(sizeof(hkConstraintCinfo) == 0x28, "constraint info size");
