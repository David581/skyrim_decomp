// Source exposure: mixed (community headers; a Fallout 4 symbol layout for member names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessageWarpToLocation, MovementMessage, BSIntrusiveRefCounted: EXE_RTTI
// Location, EulerAngles, BSPathingLocation, NiPoint3: SYMBOLS(fo4-pdb)
// MovementMessageWarpToLocation::WriteTo, BSPathingLocation::WriteTo, MovementMessageStream, Slot00, WriteFloat, refCount, unk0C, unk00, unk4C, out: GUESS(low)
// NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class MovementMessageStream
{
public:
    virtual void Slot00();                    // 00
    virtual void WriteFloat(float value) = 0;  // 01
};

class BSPathingLocation
{
public:
    void WriteTo(MovementMessageStream& out) const;

    std::uint64_t unk00[0x6];
};
static_assert(0x30 == sizeof(BSPathingLocation), "pathing location spans 0x30 bytes");

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class MovementMessage
{
public:
    virtual ~MovementMessage();  // 00

    volatile std::uint32_t refCount;  // 08
    std::uint32_t          unk0C;     // 0C
};

class MovementMessageWarpToLocation : public MovementMessage
{
public:
    void WriteTo(MovementMessageStream& out) const;  // compared: 0x1217d10

    // 10
    BSPathingLocation Location;
    // 40
    NiPoint3 EulerAngles;
    std::uint32_t unk4C;
};
static_assert(0x50 == sizeof(MovementMessageWarpToLocation), "warp message spans 0x50 bytes");
