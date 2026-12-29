// Source exposure: mixed (community declarations; names from the 2013 Skyrim map; CrashLogger PDB names; sibling sources and sibling symbol-file names, through AutoMemContext.h; run-time type information, through bhkSerializable_1082510.h; the pinned image listing).
// Code origin: adapted in form from the merged 0x108faa0 (bshavok/bhkLimitedHingeConstraint_108faa0.cpp), and written out from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkWorld, bhkWorld::Unk_2E, bhkWorld::Unk_2F, bhkWorld::GetWorld1, hkpWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The merged bshavok/bhkWorldCinfo_1048aa0.h declares both settings classes for their constructor, without the second base that this function converts to; so it is not included
// bhkWorldCinfo: SYMBOLS(tesv-2013-map); the class with 0x100 bytes of members this function builds, taken for the settings record of the world
// MemoryManager, ScrapHeap, ScrapHeap::Allocate, a_size, a_alignment: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit bshavok/bhkRigidBody_10568d0.h
// bhkCinfo, GetThreadScrapHeap, hkpWorld::getCinfo, kWorldMemoryContext, kCinfoAlignment, a_created, a_cinfo, a_manager, a_reserved, a_storage, a_world: GUESS(low)
// hkAabb, min, max: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorldCinfo: CRASHLOGGER_PDB(59818@2026.10.24); the offsets and types of its members, with the types of the three pointers and of the enumerations simplified
// unk10 to unkF8: GUESS(low); the settings themselves, named by offset. The generated layout names them; the names are left out on purpose, since this function uses none of them
// hkReferencedObject, hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount, hkVector4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkVector4::x, hkVector4::y, hkVector4::z, hkVector4::w: GUESS(low); the four lanes of the vector
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkSerializable_1082510.h"

// The settings record a serializable object is built from; each class adds its own part.
struct bhkCinfo
{
};

struct alignas(0x10) hkVector4
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

// A box by its two corners.
struct hkAabb
{
    hkVector4 min;  // 00
    hkVector4 max;  // 10
};

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

// The settings a Havok world is built from.
struct hkpWorldCinfo : public hkReferencedObject
{
    ~hkpWorldCinfo() override;

    hkVector4     unk10;    // 10
    std::int32_t  unk20;    // 20
    float         unk24;    // 24
    std::uint8_t  unk28;    // 28
    bool          unk29;    // 29
    hkAabb        unk30;    // 30
    bool          unk50;    // 50
    bool          unk51;    // 51
    std::uint8_t  unk52;    // 52
    bool          unk53;    // 53
    float         unk54;    // 54
    void*         unk58;    // 58
    void*         unk60;    // 60
    float         unk68;    // 68
    std::int32_t  unk6C;    // 6C
    float         unk70;    // 70
    void*         unk78;    // 78
    std::int32_t  unk80;    // 80
    std::uint8_t  unk84;    // 84
    bool          unk85;    // 85
    bool          unk86;    // 86
    float         unk88;    // 88
    float         unk8C;    // 8C
    std::int32_t  unk90;    // 90
    std::int32_t  unk94;    // 94
    float         unk98;    // 98
    bool          unk9C;    // 9C
    float         unkA0;    // A0
    float         unkA4;    // A4
    bool          unkA8;    // A8
    bool          unkA9;    // A9
    float         unkAC;    // AC
    std::int32_t  unkB0;    // B0
    std::uint8_t  unkB4;    // B4
    std::uint8_t  unkB5;    // B5
    std::uint8_t  unkB6;    // B6
    bool          unkB7;    // B7
    float         unkB8;    // B8
    float         unkBC;    // BC
    std::int32_t  unkC0;    // C0
    std::int32_t  unkC4;    // C4
    bool          unkC8;    // C8
    std::int32_t  unkCC;    // CC
    std::int32_t  unkD0;    // D0
    std::int32_t  unkD4;    // D4
    float         unkD8;    // D8
    float         unkDC;    // DC
    float         unkE0;    // E0
    float         unkE4;    // E4
    bool          unkE8;    // E8
    std::uint8_t  unkE9;    // E9
    bool          unkEA;    // EA
    std::uint32_t unkEC;    // EC
    bool          unkF0;    // F0
    bool          unkF1;    // F1
    float         unkF4;    // F4
    bool          unkF8;    // F8
};
static_assert(offsetof(hkpWorldCinfo, unk54) == 0x54, "hkpWorldCinfo::unk54 offset");
static_assert(offsetof(hkpWorldCinfo, unk88) == 0x88, "hkpWorldCinfo::unk88 offset");
static_assert(offsetof(hkpWorldCinfo, unkF8) == 0xF8, "hkpWorldCinfo::unkF8 offset");
static_assert(sizeof(hkpWorldCinfo) == 0x100, "hkpWorldCinfo size");

class bhkWorldCinfo : public hkpWorldCinfo, public bhkCinfo
{
public:
    // Builds a record in storage the caller already has.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }

    bhkWorldCinfo();  // callee at 0x1048aa0
};
static_assert(sizeof(bhkWorldCinfo) == 0x100, "bhkWorldCinfo size");

// The scratch heap of one thread.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
};

ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, std::uint32_t a_reserved);  // callee at 0xcdd7e0

// Only the function that this unit calls, as in the merged hkpCollisionCallbackUtil_b5c5c0.h.
class hkpWorld
{
public:
    // Writes the settings of a running world into a record.
    void getCinfo(hkpWorldCinfo* a_cinfo) const;  // callee at 0xb547d0
};

class bhkWorld : public bhkSerializable_1082510
{
public:
    void      Unk_2E(bhkCinfo* a_cinfo) override;  // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;    // 2F, compared: 0x1049120
};
