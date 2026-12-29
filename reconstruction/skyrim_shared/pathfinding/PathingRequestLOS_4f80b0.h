// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its run-time type information; sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestLOS, PathingRequest: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CountedObject4f80b0, unk00, refCount, Point4f80b0, x, y, z, PointArray4f80b0, CopyTo_4f8520, a_to, a_rhs, unk08, unk100, points, unk120, plane, Plane4f80b0, normal, constant, a_normal, a_constant: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_8_f4.cpp:185 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CountedObject4f80b0::unk00, CountedObject4f80b0::unk08, CountedObject4f80b0::unk10, CountedObject4f80b0::unk18, CountedObject4f80b0::unk20, CountedObject4f80b0::unk28, CountedObject4f80b0::unk30, CountedObject4f80b0::unk38, CountedObject4f80b0::unk40, CountedObject4f80b0::unk48, CountedObject4f80b0::unk50, CountedObject4f80b0::unk58, CountedObject4f80b0::unk60, CountedObject4f80b0::unk68, CountedObject4f80b0::unk70, CountedObject4f80b0::unk78: GUESS(low); unknown fields, named by their offsets
// PathingRequest::unk08, PathingRequest::unk0C, PathingRequest::unk10, PathingRequest::unk18, PathingRequest::unk20, PathingRequest::unk28, PathingRequest::unk30, PathingRequest::unk38, PathingRequest::unk40, PathingRequest::unk48, PathingRequest::unk50, PathingRequest::unk58, PathingRequest::unk60, PathingRequest::unk68, PathingRequest::unk70, PathingRequest::unk78, PathingRequest::unk80, PathingRequest::unk88, PathingRequest::unk90, PathingRequest::unk98, PathingRequest::unkA0, PathingRequest::unkA8, PathingRequest::unkB0, PathingRequest::unkB8, PathingRequest::unkC0, PathingRequest::unkC8, PathingRequest::unkD0, PathingRequest::unkD8, PathingRequest::unkE0, PathingRequest::unkE8, PathingRequest::unkF0, PathingRequest::unkF8: GUESS(low); unknown fields, named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTArray_73c7e0.h"

// guess: a point; three floats that start as zero.
struct Point4f80b0
{
    Point4f80b0() : x(0.0f), y(0.0f), z(0.0f) {}
    Point4f80b0(const Point4f80b0& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    Point4f80b0& operator=(const Point4f80b0& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point4f80b0) == 0xC, "Point4f80b0 size");

// guess: a point or direction with one more value, as a plane has.
struct Plane4f80b0
{
    Plane4f80b0() {}
    Plane4f80b0(const Point4f80b0& a_normal, float a_constant) : normal(a_normal), constant(a_constant) {}

    Point4f80b0 normal;    // 00
    float       constant;  // 0C
};
static_assert(sizeof(Plane4f80b0) == 0x10, "Plane4f80b0 size");

// The merged BSTArray has no copy member.
class PointArray4f80b0 : public BSTArray<Point4f80b0>
{
public:
    ~PointArray4f80b0();  // 0x4f86b0, declared only

    void CopyTo_4f8520(PointArray4f80b0& a_to) const;  // 0x4f8520, declared only
};
static_assert(sizeof(PointArray4f80b0) == 0x18, "PointArray4f80b0 size");

// The shared object of the request; only its reference count is known.
struct CountedObject4f80b0
{
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
    std::uint64_t unk28;     // 28
    std::uint64_t unk30;     // 30
    std::uint64_t unk38;     // 38
    std::uint64_t unk40;     // 40
    std::uint64_t unk48;     // 48
    std::uint64_t unk50;     // 50
    std::uint64_t unk58;     // 58
    std::uint64_t unk60;     // 60
    std::uint64_t unk68;     // 68
    std::uint64_t unk70;     // 70
    std::uint64_t unk78;     // 78
    long          refCount;  // 80
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (a_rhs._ptr) {
            _InterlockedIncrement(&a_rhs._ptr->refCount);  // holders on several threads share the count
        }
    }
    ~BSTSmartPointer();  // 0x4f8730, declared only

    T* _ptr;  // 00
};

class PathingRequest
{
public:
    PathingRequest(const PathingRequest& a_rhs);  // callee at 0x4e32b0, declared only
    virtual ~PathingRequest();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

// A request for a path to a place in line of sight.
class PathingRequestLOS : public PathingRequest
{
public:
    PathingRequestLOS(const PathingRequestLOS& a_rhs);  // compared: 0x4f80b0
    ~PathingRequestLOS() override;

    BSTSmartPointer<CountedObject4f80b0> unk100;  // 100
    PointArray4f80b0                     points;  // 108
    float                                unk120;  // 120
    Plane4f80b0                          plane;   // 124
};
static_assert(offsetof(PathingRequestLOS, points) == 0x108, "PathingRequestLOS::points offset");
static_assert(offsetof(PathingRequestLOS, unk120) == 0x120, "PathingRequestLOS::unk120 offset");
static_assert(sizeof(PathingRequestLOS) == 0x138, "PathingRequestLOS size");
