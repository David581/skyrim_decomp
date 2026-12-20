// Source exposure: mixed (community headers; image RTTI; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFlattenedBoneTree: STANDIN EXE_RTTI; the owner of the bone entry array, no members modelled
// BoneEntry, BoneEntry::BoneEntry, BoneEntry::~BoneEntry, BoneEntry::local, BoneEntry::world, BoneEntry::nodeName: CRASHLOGGER_PDB(59818@2026.10.24)
// BoneEntry::unk68: GUESS(low); the PDB fields between world and nodeName, which the compared code does not touch
// NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiMatrix3, NiMatrix3::entry: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); no initializing constructor here, the compared constructor leaves the rotation unset
// BSFixedString, BSFixedString::~BSFixedString, BSFixedString::_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); destructor declared only, body out of unit
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x{ 0.0F };  // 00
    float y{ 0.0F };  // 04
    float z{ 0.0F };  // 08
};

class NiMatrix3
{
public:
    float entry[3][3];  // 00
};

class NiTransform
{
public:
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

struct BSFixedString
{
    ~BSFixedString();

    const char* _data{ nullptr };  // 00
};

struct BoneEntry
{
    BoneEntry();   // compared: 0xef5460
    ~BoneEntry();  // compared: 0xef5070

    NiTransform   local;          // 00
    NiTransform   world;          // 34
    std::uint8_t  unk68[0x10];    // 68
    BSFixedString nodeName;       // 78
};
static_assert(offsetof(BoneEntry, world) == 0x34, "BoneEntry world offset");
static_assert(offsetof(BoneEntry, nodeName) == 0x78, "BoneEntry nodeName offset");
static_assert(sizeof(BoneEntry) == 0x80, "BoneEntry size");

class BSFlattenedBoneTree
{
};
