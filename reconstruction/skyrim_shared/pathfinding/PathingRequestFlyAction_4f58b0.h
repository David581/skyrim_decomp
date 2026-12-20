// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestFlyAction, PathingRequestFlyAction::PathingRequestFlyAction: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathingRequestFlyBase, VFunc00, g_zeroPoint: GUESS(low)
// unk08, field128, point130, pad13C, field140, field148, field150, field158, pad159, field15C, x, y, z: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3(const NiPoint3& a_other) :
        x(a_other.x),
        y(a_other.y),
        z(a_other.z)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

extern const NiPoint3 g_zeroPoint;  // external

class PathingRequestFlyBase
{
public:
    PathingRequestFlyBase();  // external
    virtual void VFunc00();   // 00

    std::uint8_t unk08[0x120];  // 08
};
static_assert(sizeof(PathingRequestFlyBase) == 0x128, "PathingRequestFlyBase size");

class PathingRequestFlyAction : public PathingRequestFlyBase
{
public:
    PathingRequestFlyAction();  // compared: 0x4f58b0

    std::uint64_t field128;   // 128
    NiPoint3      point130;   // 130
    std::uint32_t pad13C;     // 13C
    std::uint64_t field140;   // 140
    std::uint64_t field148;   // 148
    std::uint64_t field150;   // 150
    bool          field158;   // 158
    std::uint8_t  pad159[3];  // 159
    std::uint32_t field15C;   // 15C
};
static_assert(offsetof(PathingRequestFlyAction, field128) == 0x128, "field128 offset");
static_assert(offsetof(PathingRequestFlyAction, point130) == 0x130, "point130 offset");
static_assert(offsetof(PathingRequestFlyAction, field140) == 0x140, "field140 offset");
static_assert(offsetof(PathingRequestFlyAction, field158) == 0x158, "field158 offset");
static_assert(offsetof(PathingRequestFlyAction, field15C) == 0x15C, "field15C offset");
static_assert(sizeof(PathingRequestFlyAction) == 0x160, "PathingRequestFlyAction size");
