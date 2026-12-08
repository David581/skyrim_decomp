// Source exposure: mixed (community headers, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMalleableConstraintCinfo, hkConstraintCinfo, hkSerializableCinfo, hkpConstraintData, hkReferencedObject, NiStream, NiBinaryStream: EXE_RTTI
// ahkpMalleableConstraintData, hkpBridgeConstraintAtom, hkpBridgeConstraintAtom::init: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream::iStr, hkReferencedObject::RemoveReference, userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkConstraintCinfo::LoadBinary, createdData, LoadConstraintDataLink, SetWrappedData, wrappedData, bridge, strength, owner, NiBinaryStream::position, NiBinaryStream::reader, NiBinaryStream::writer, ByteCopier, Other, ReadValues, items, count, elementSize, atomType, unk*: GUESS(low)
// oStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class NiBinaryStream
{
public:
    using ByteCopier = std::uint32_t(NiBinaryStream* stream, void* bytes, std::uint32_t byteCount, std::uint32_t* elementSizes, std::uint32_t elementCount);
    using Other = std::uint32_t(NiBinaryStream* stream, const void* bytes, std::uint32_t byteCount, std::uint32_t* elementSizes, std::uint32_t elementCount);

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
    ByteCopier* reader;
    // 18
    Other* writer;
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

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();

    void RemoveReference() const;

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

// Reads the link to a constraint data object from the stream and returns it with a reference held.
// CrashLogger files this helper under the game's stream class.
hkpConstraintData* LoadConstraintDataLink(NiStream& stream);

struct hkpBridgeConstraintAtom
{
    // Points the atom at the constraint data it hands the solver to.
    void init(hkpConstraintData* owner);

    // 00
    std::uint16_t atomType;
    // 08
    void* unk08;
    // 10
    hkpConstraintData* unk10;
};

class ahkpMalleableConstraintData : public hkpConstraintData
{
public:
    // Takes a reference to the wrapped data and keeps it.
    void SetWrappedData(hkpConstraintData* wrappedData);

    // 18
    hkpConstraintData* unk18;
    // 20
    hkpBridgeConstraintAtom bridge;
    // 38
    float strength;
};
static_assert(0x40 == sizeof(ahkpMalleableConstraintData), "malleable data size");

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
    virtual void LoadBinary(NiStream& stream);
};

struct hkMalleableConstraintCinfo : public hkConstraintCinfo
{
public:
    // The base part, then the wrapped data link and the strength.
    void LoadBinary(NiStream& stream) override;
};
