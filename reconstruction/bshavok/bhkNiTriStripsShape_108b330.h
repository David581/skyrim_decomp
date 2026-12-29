// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkNiTriStripsShape: STANDIN GUESS(low); the compared function has no class name of its own: it lies between functions of that class, and the walk hands the first argument to 0x108b3e0, which reads a shape at 0x10 of it
// NiAVObject, NiAVObject::name, BSFixedString, BSFixedString::_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// bhkNiTriStripsShape::Function108b330, bhkNiTriStripsShape::Function108b900, GeometryVisitor108b330, GeometryVisitor108b330::shape, GeometryVisitor108b330::unk08, GeometryVisitor108b330::found, GeometryVisitor108b330::name, a_object, a_shape, a_unk08, a_name, a_visitor, a_other, NiAVObject::unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_other);  // compared callee: 0xeb1040
    ~BSFixedString();                             // compared callee: 0xeb1100

    const char* _data;  // 00
};

class NiAVObject
{
public:
    virtual ~NiAVObject();  // 00

    std::uint64_t unk08;  // 08
    BSFixedString name;   // 10
};
static_assert(offsetof(NiAVObject, name) == 0x10, "NiAVObject::name offset");

class bhkNiTriStripsShape;

// What the scene walk looks for, and whether it found it.
struct GeometryVisitor108b330
{
    GeometryVisitor108b330(bhkNiTriStripsShape* a_shape, std::uint32_t a_unk08, const BSFixedString& a_name) :
        shape(a_shape),
        unk08(a_unk08),
        found(false),
        name(a_name)
    {}

    bhkNiTriStripsShape* shape;  // 00
    std::uint32_t        unk08;  // 08
    bool                 found;  // 0C
    BSFixedString        name;   // 10
};
static_assert(offsetof(GeometryVisitor108b330, found) == 0xC, "GeometryVisitor108b330::found offset");
static_assert(offsetof(GeometryVisitor108b330, name) == 0x10, "GeometryVisitor108b330::name offset");

class bhkNiTriStripsShape
{
public:
    bool Function108b330(NiAVObject* a_object, std::uint32_t a_unk08);

    // Visits an object and everything below it; the result says how the walk goes on.
    static std::uint32_t Function108b900(NiAVObject* a_object, GeometryVisitor108b330& a_visitor);  // compared callee: 0x108b900
};
