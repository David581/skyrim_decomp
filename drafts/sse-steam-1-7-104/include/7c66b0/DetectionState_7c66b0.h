// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DetectionState, NiRefObject: EXE_RTTI
// DetectionState::Clear, level, hasLOS: CRASHLOGGER_PDB(59818@2026.10.24)
// Point3, x, y, z, g_clock324430c, g_origin331c458, kTimeNever17f4248, kNever, unk08, unk0c: GUESS(low)
// unk15, unk16, pad17, unk18, unk1C, unk28, unk2C, unk38, unk3C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00bc0000_o2.cpp:8531
// Resemblance: Point3::operator= resemble the sibling bodies cited on the Sibling source lines (CC0-1.0); those files were not opened, and the helpers were written from the pinned image listing.
#pragma once

#include <cstdint>

struct Point3
{
    Point3& operator=(const Point3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

// The game clock the AI stamps its observations with.
extern float g_clock324430c;

// A point the game keeps as the unset location.
extern Point3 g_origin331c458;

// The lowest float, used as a time stamp that never happened.
extern const float kTimeNever17f4248;

class NiRefObject
{
public:
    virtual ~NiRefObject();

    std::uint32_t unk08;
    std::uint32_t unk0c;
};

class DetectionState : public NiRefObject
{
public:
    // Forgets every observation: no level, no sight, no time stamps.
    void Clear();

    // 10
    std::int32_t level;
    std::uint8_t hasLOS;
    std::uint8_t unk15;
    std::uint8_t unk16;
    std::uint8_t pad17;
    // 18
    float unk18;
    Point3 unk1C;
    // 28
    float unk28;
    Point3 unk2C;
    // 38
    float unk38;
    Point3 unk3C;
};
static_assert(0x48 == sizeof(DetectionState), "the PDB layout gives this size");
