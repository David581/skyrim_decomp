// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; names from the 2013 map file; sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; the class is that of the merged bshavok/PhantomContacts_3ff590.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141010000_2_f5_mbstarray-nipoint3a-nipoint3copy-nipoint3ops-nipoint3.cpp:206 resembles ToHavok (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ce0000_3_f2.cpp:242 resembles MakePoint (found by the origin check after the unit was written; CC0-1.0)
// Community source: powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:139 resembles operator+ (found by the origin check after the unit was written; GPL-3.0; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/particleshaderproperty.cpp:546 resembles operator+ (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:110 resembles operator+ (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:137 resembles operator* (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/particleshaderproperty.cpp:527 resembles operator* (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:120 resembles operator* (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCdPointCollector, AddCdPoint, Reset, earlyOutDistance, hkpAllCdPointCollector, hits: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// hkpRootCdPoint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the size is used
// NiPoint3, bhkCollisionFilter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// PhantomContacts, PhantomContacts::Cast, SortHits, phantom, a_world, a_from, a_direction, a_distance, storage, unk names, g_collisionFilter21a3e00: GUESS(low)
// Function107cb70: from the included header, labelled there
#pragma once

#include "FreeFunction_107cb70.h"
#include "bhkSimpleShapePhantom_3ff900.h"

extern bhkCollisionFilter* g_collisionFilter21a3e00;  // rva: 0x21a3e00

// The merged NiPoint3 has no constructor from three numbers.
inline NiPoint3 MakePoint(float a_x, float a_y, float a_z)
{
    NiPoint3 point;
    point.x = a_x;
    point.y = a_y;
    point.z = a_z;
    return point;
}

inline NiPoint3 operator+(const NiPoint3& a_first, const NiPoint3& a_second)
{
    return MakePoint(a_first.x + a_second.x, a_first.y + a_second.y, a_first.z + a_second.z);
}

inline NiPoint3 operator*(const NiPoint3& a_point, float a_scale)
{
    return MakePoint(a_point.x * a_scale, a_point.y * a_scale, a_point.z * a_scale);
}

struct hkpCdPoint;

struct hkpRootCdPoint
{
    std::uint8_t unk00[0x40];  // 00
};

class hkpCdPointCollector
{
public:
    virtual ~hkpCdPointCollector();                          // 00
    virtual void AddCdPoint(const hkpCdPoint& a_point) = 0;  // 01
    virtual void Reset();                                    // 02

    float earlyOutDistance;  // 08
};
static_assert(sizeof(hkpCdPointCollector) == 0x10, "hkpCdPointCollector size");

// Keeps all contacts in an array that starts in its own storage.
class hkpAllCdPointCollector : public hkpCdPointCollector
{
public:
    ~hkpAllCdPointCollector() override;                   // 00
    void AddCdPoint(const hkpCdPoint& a_point) override;  // 01
    void Reset() override;                                // 02

    void SortHits();  // callee at 0xb3a110

    hkArray<hkpRootCdPoint> hits;        // 010
    hkpRootCdPoint          storage[8];  // 020
};
static_assert(sizeof(hkpAllCdPointCollector) == 0x220, "hkpAllCdPointCollector size");

// The contacts that a phantom meets on its way.
class PhantomContacts : public hkpAllCdPointCollector
{
public:
    // Moves the phantom from a point into a direction and keeps the contacts; false when there are none.
    bool Cast(bhkWorld* a_world, const NiPoint3& a_from, const NiPoint3& a_direction, float a_distance);  // compared: 0x3ff900

    bhkSimpleShapePhantom* phantom;  // 220
};
static_assert(offsetof(PhantomContacts, phantom) == 0x220, "PhantomContacts::phantom offset");
