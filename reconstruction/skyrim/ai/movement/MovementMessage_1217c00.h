// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementMessage, MovementMessageWarpToLocation, BSPathingLocation: EXE_RTTI
// refCount, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, x, y, z, location, angle, pad0C, pad2C, BSNavmeshInfo, BSPathingCell, padRefCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3(const NiPoint3& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y),
        z(a_rhs.z)
    {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct BSNavmeshInfo;
class BSPathingCell;

class BSPathingLocation
{
public:
    BSPathingLocation(const BSPathingLocation& a_rhs);

    NiPoint3       location;          // 00
    std::uint32_t  pad0C;             // 0C
    BSNavmeshInfo* navMeshInfo;       // 10
    void*          navMeshInfoArray;  // 18
    BSPathingCell* pathingCell;       // 20
    std::uint16_t  triangle;          // 28
    std::uint8_t   flags;             // 2A
    // offset 0x2B
    std::uint8_t   clientData;
    std::uint32_t  pad2C;             // 2C
};
static_assert(0x30 == sizeof(BSPathingLocation), "a pathing location is three rows of 16 bytes");

class MovementMessage
{
public:
    MovementMessage() :
        refCount(0)
    {}
    virtual ~MovementMessage();

    std::int32_t  refCount;     // 08
    std::uint32_t padRefCount;  // 0C
};

class MovementMessageWarpToLocation : public MovementMessage
{
public:
    MovementMessageWarpToLocation(const BSPathingLocation& a_location, const NiPoint3& a_angle);  // compared: 0x1217c00

    BSPathingLocation location;  // 10
    NiPoint3          angle;     // 40
};
static_assert(offsetof(MovementMessageWarpToLocation, angle) == 0x40, "MovementMessageWarpToLocation::angle offset");
