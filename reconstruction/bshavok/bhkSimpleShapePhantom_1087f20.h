// Source exposure: mixed (community declarations; names from the 2013 Skyrim map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the settings layout follows the merged unit bshavok/bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBinaryStream::good, NiBinaryStream::seek, NiBinaryStream::tell, hkpShape, hkTransform, hkTransform::rotation, hkTransform::translation, hkRotation, hkRotation::col0, hkRotation::col1, hkRotation::col2, hkVector4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream, NiStream::iStr, NiBinaryStream, NiBinaryStream::ReadFn, NiBinaryStream::_absoluteCurrentPos, NiBinaryStream::_readFn: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkSimpleShapePhantom, bhkSimpleShapePhantom::GetCinfo, hkSimpleShapePhantomCinfo: SYMBOLS(tesv-2013-map); the classes between bhkSimpleShapePhantom and its serializable base are left out
// bhkSimpleShapePhantom::Unk_2D, bhkSimpleShapePhantom::Unk_2F: GUESS(low); named by their slots as the classes of CommonLibSSE-NG are
// bhkCinfo, bhkWorldObjectCinfo, bhkWorldObjectCinfo::collisionFilterInfo, bhkWorldObjectCinfo::shape, bhkWorldObjectCinfo::unk10, bhkWorldObjectCinfo::unk18, hkSimpleShapePhantomCinfo::transform: GUESS(low)
// NiBinaryStream::unk0C, NiBinaryStream::ReadValue, NiStream::unk000, NiStream::ReadPointerWord, a_stream, a_created, a_value, componentSize, word, T: GUESS(low)
// hkVector4::x, hkVector4::y, hkVector4::z, hkVector4::w: GUESS(low); the four lanes of the vector
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkSerializable_1082510.h"

class hkpShape;

struct alignas(0x10) hkVector4
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

// A rotation as three columns.
struct hkRotation
{
    hkVector4 col0;  // 00
    hkVector4 col1;  // 10
    hkVector4 col2;  // 20
};

// Rotation and position of an object.
struct hkTransform
{
    hkRotation rotation;     // 00
    hkVector4  translation;  // 30
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t (*)(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~NiBinaryStream();       // 00
    virtual void          good();  // 01
    virtual void          seek();  // 02
    virtual std::uint32_t tell();  // 03, how far the stream has come

    // Reads one value, swapped as a whole when the stream's byte order differs.
    template <class T>
    void ReadValue(T& a_value)
    {
        std::uint32_t componentSize = sizeof(T);
        _absoluteCurrentPos += _readFn(this, &a_value, sizeof(T), &componentSize, 1);
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;                // 0C
    ReadFn        _readFn;              // 10
};
static_assert(offsetof(NiBinaryStream, _absoluteCurrentPos) == 0x08, "NiBinaryStream::_absoluteCurrentPos offset");
static_assert(offsetof(NiBinaryStream, _readFn) == 0x10, "NiBinaryStream::_readFn offset");

class NiStream
{
public:
    // Reads what the file keeps in the place of a pointer; it is 32 bits wide there.
    std::uint32_t ReadPointerWord()
    {
        std::uint32_t word;
        iStr->ReadValue(word);
        return word;
    }

    std::uint8_t    unk000[0x298];  // 000
    NiBinaryStream* iStr;           // 298
};
static_assert(offsetof(NiStream, iStr) == 0x298, "NiStream::iStr offset");

// The common base of the settings records; it is empty.
struct bhkCinfo
{
};

// What every world object keeps from the file before its Havok object exists.
struct bhkWorldObjectCinfo : bhkCinfo
{
    std::uint32_t collisionFilterInfo;  // 00
    hkpShape*     shape;                // 08
    std::uint8_t  unk10;                // 10
    std::uint64_t unk18[2];             // 18
};
static_assert(offsetof(bhkWorldObjectCinfo, shape) == 0x08, "bhkWorldObjectCinfo::shape offset");
static_assert(offsetof(bhkWorldObjectCinfo, unk10) == 0x10, "bhkWorldObjectCinfo::unk10 offset");
static_assert(offsetof(bhkWorldObjectCinfo, unk18) == 0x18, "bhkWorldObjectCinfo::unk18 offset");

struct hkSimpleShapePhantomCinfo : bhkWorldObjectCinfo
{
    hkTransform transform;  // 30
};
static_assert(offsetof(hkSimpleShapePhantomCinfo, transform) == 0x30, "hkSimpleShapePhantomCinfo::transform offset");

// The engine's wrapper of a shape that only reports what it touches.
class bhkSimpleShapePhantom : public bhkSerializable_1082510
{
public:
    std::uint32_t Unk_2D(NiStream& a_stream) override;  // 2D, compared: 0x1087f20
    bhkCinfo*     Unk_2F(bool& a_created) override;     // 2F

    // The settings record of this object, made first when it is missing.
    hkSimpleShapePhantomCinfo& GetCinfo()
    {
        bool created;
        return *static_cast<hkSimpleShapePhantomCinfo*>(Unk_2F(created));
    }
};
