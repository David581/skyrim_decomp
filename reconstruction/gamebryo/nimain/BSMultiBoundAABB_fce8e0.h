// Source exposure: mixed (pinned image listing; community source).
// Code origin: original, from the pinned image listing; class hierarchy and member names from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStream, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiObject, BSMultiBoundShape, BSMultiBoundShape::SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundAABB, BSMultiBoundAABB::SaveBinary, center, size, unk10, pad14, pad18, pad28, pad38, pad3C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::SaveBinary: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream;

class NiPoint3
{
public:
    void SaveBinary(NiStream& a_stream);

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class NiRefObject
{
public:
    virtual ~NiRefObject();

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class BSMultiBoundShape : public NiObject
{
public:
    virtual void SaveBinary(NiStream& a_stream);

    std::uint32_t unk10;  // 10
    std::uint32_t pad14;  // 14
};
static_assert(sizeof(BSMultiBoundShape) == 0x18, "BSMultiBoundShape size");

class BSMultiBoundAABB : public BSMultiBoundShape
{
public:
    void SaveBinary(NiStream& a_stream) override;

    std::uint32_t pad18;   // 18
    NiPoint3      center;  // 1C
    std::uint32_t pad28;   // 28
    NiPoint3      size;    // 2C
    std::uint32_t pad38;   // 38
    std::uint32_t pad3C;   // 3C
};
static_assert(offsetof(BSMultiBoundAABB, center) == 0x1C, "BSMultiBoundAABB::center offset");
static_assert(offsetof(BSMultiBoundAABB, size) == 0x2C, "BSMultiBoundAABB::size offset");
static_assert(sizeof(BSMultiBoundAABB) == 0x40, "BSMultiBoundAABB size");
