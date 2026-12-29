// Source exposure: mixed (community declarations and one community body; CrashLogger community PDB names; the pinned image listing).
// Code origin: declarations follow the merged unit bshavok/bhkCompressedMeshShape_10a91a0, checked against the pinned image listing; the body is in the matching .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// bhkShape::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24); bhkShape::SaveBinary_140DDC8B0
// bhkRefObject, bhkRefObject::SetReferencedObject, bhkRefObject::AdjustRefCount, bhkRefObject::referencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkSerializable, GetWorld1, GetWorld2, MoveToWorld, RemoveFromCurrentWorld, Unk_2B, Unk_2C, Unk_2D, Unk_2E, Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkSerializable::serializable, bhkShape, bhkShape::materialID, bhkShape::filterInfo, bhkShapeCollection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream, NiStream::Load1, Load2, Load3, Save1, Save2, Save3, Unk_07, RegisterFixedString, RegisterSaveObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream::ChangeObject, GetLinkIDFromObject, SaveLinkID, oStr, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream, NiBinaryStream::binary_write, NiBinaryStream::write, _absoluteCurrentPos, _readFn, _writeFn, ReadFn, WriteFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkReferencedObject, hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkPackedNiTriStripsShape: EXE_RTTI
// bhkPackedNiTriStripsShape::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24); bhkPackedNiTriStripsShape::SaveBinary_140DE4EE0
// hkpWorld, ahkpWorld, bhkWorld, hkVector4, hkVector4::quad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkPackedNiTriStripsShape, unk10, unk98, unkA0, unkB0, unk0C, NiStream::unk08, NiBinaryStream::unk0C, a_arg1: GUESS(low); the classes between this shape and hkReferencedObject are left out as unk10
// Adapted bodies: NiBinaryStream::binary_write (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiBinaryStream.cpp:32, MIT, no assert) and NiBinaryStream::write (include/RE/N/NiBinaryStream.h:83, MIT).
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "declarations/NiObject.h"

class BSFixedString;
class bhkWorld;
class hkpWorld;
class ahkpWorld;

struct hkVector4
{
    __m128 quad;  // 00
};

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();  // 00

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t referenceCount;    // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class hkPackedNiTriStripsShape : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x88];  // 10
    NiObject* unk98;           // 98
    hkVector4 unkA0;           // A0
    float unkB0;               // B0
};
static_assert(offsetof(hkPackedNiTriStripsShape, unk98) == 0x98, "hkPackedNiTriStripsShape::unk98 offset");
static_assert(offsetof(hkPackedNiTriStripsShape, unkB0) == 0xB0, "hkPackedNiTriStripsShape::unkB0 offset");

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);
    using WriteFn = std::uint32_t(NiBinaryStream* a_this, const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();  // 00

    std::uint32_t binary_write(const void* a_buffer, std::uint32_t a_totalBytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents = 1)
    {
        std::uint32_t bytesWritten = _writeFn(this, a_buffer, a_totalBytes, a_componentSizes, a_numComponents);
        _absoluteCurrentPos += bytesWritten;
        return bytesWritten;
    }

    template <class CharT>
    bool write(const CharT* a_str, std::uint32_t a_count)
    {
        std::uint32_t size = sizeof(CharT);
        std::uint32_t toWrite = a_count * size;
        std::uint32_t bytesWritten = binary_write(a_str, toWrite, &size);
        return bytesWritten == toWrite;
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;                // 0C
    ReadFn* _readFn;                    // 10
    WriteFn* _writeFn;                  // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

class NiStream
{
public:
    virtual ~NiStream();  // 00

    virtual bool Load1(NiBinaryStream* a_stream);                          // 01
    virtual bool Load2(char* a_buffer, std::uint64_t a_len);               // 02
    virtual bool Load3(const char* a_path);                                // 03
    virtual bool Save1(NiBinaryStream* a_stream);                          // 04
    virtual bool Save2(char*& a_path, std::uint64_t& a_len);               // 05
    virtual bool Save3(const char* a_path);                                // 06
    virtual void Unk_07();                                                 // 07
    virtual bool RegisterFixedString(const BSFixedString& a_fixedString);  // 08
    virtual bool RegisterSaveObject(NiObject* a_object);                   // 09
    virtual bool ChangeObject(NiObject* a_object);                         // 0A
    virtual std::uint32_t GetLinkIDFromObject(const NiObject* a_object);   // 0B
    virtual void SaveLinkID(const NiObject* a_object);                     // 0C

    std::uint8_t unk08[0x298];  // 008
    NiBinaryStream* oStr;       // 2A0
};
static_assert(offsetof(NiStream, oStr) == 0x2A0, "NiStream::oStr offset");

class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};

class bhkSerializable : public bhkRefObject
{
public:
    virtual hkpWorld* GetWorld1();                   // 27
    virtual ahkpWorld* GetWorld2();                  // 28
    virtual void MoveToWorld(bhkWorld* a_world);     // 29
    virtual void RemoveFromCurrentWorld();           // 2A
    virtual void Unk_2B(bool a_arg1);                // 2B
    virtual void Unk_2C();                           // 2C
    virtual void Unk_2D();                           // 2D
    virtual void Unk_2E();                           // 2E
    virtual void Unk_2F(bool* a_arg1);               // 2F

    bhkSerializable* serializable;  // 18
};

class bhkShape : public bhkSerializable
{
public:
    void SaveBinary(NiStream& a_stream) override;  // 1B; external

    std::uint32_t materialID;  // 20
    std::uint32_t filterInfo;  // 24
};

class bhkShapeCollection : public bhkShape
{
};

class bhkPackedNiTriStripsShape : public bhkShapeCollection
{
public:
    void SaveBinary(NiStream& a_stream) override;  // 1B; compared: 0x108bd50
};
