// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ExtraStartingPosition: EXE_RTTI
// ExtraStartingPosition::ExtraStartingPosition, ExtraStartingPosition::startPosition, ExtraStartingPosition::location, FILE_POS_ROT, BGSLocation: CRASHLOGGER_PDB(59818@2026.10.24)
// BSExtraData, BSExtraData::next, Vec3, x, y, z, pos, rot, StartingRef, pad00, angle, position, GetLocation, a_ref: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BGSLocation;

class BSExtraData
{
public:
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();

    BSExtraData* next;
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

struct Vec3
{
    Vec3() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;
    float y;
    float z;
};

struct FILE_POS_ROT
{
    FILE_POS_ROT() : pos(), rot() {}

    Vec3 pos;
    Vec3 rot;
};
static_assert(sizeof(FILE_POS_ROT) == 0x18, "FILE_POS_ROT size");

struct StartingRef
{
    BGSLocation* GetLocation();

    std::uint8_t pad00[0x48];
    Vec3 angle;
    Vec3 position;
};
static_assert(offsetof(StartingRef, angle) == 0x48, "StartingRef angle offset");
static_assert(offsetof(StartingRef, position) == 0x54, "StartingRef position offset");

class ExtraStartingPosition : public BSExtraData
{
public:
    explicit ExtraStartingPosition(StartingRef* a_ref);  // compared: 0x181250

    FILE_POS_ROT startPosition;
    BGSLocation* location;
};
static_assert(sizeof(ExtraStartingPosition) == 0x30, "ExtraStartingPosition size");
