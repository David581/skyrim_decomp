// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementMessage, MovementMessage::~MovementMessage, MovementMessageWarpToLocation, refCount, BSPathingLocation, BSPathingLocation::location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementMessageWarpToLocation::~MovementMessageWarpToLocation (compared as Function1217c60 in the task), BSPathingLocation::~BSPathingLocation, BSPathingLocation::pad2C, MovementMessageWarpToLocation::location, pad0C: GUESS(low)
#pragma once

#include <cstdint>

struct BSPathingLocation
{
    ~BSPathingLocation();

    float         location[3];       // 00, a position (CrashLogger keeps these 16 bytes raw)
    std::uint32_t pad0C;             // 0C
    void*         navMeshInfo;       // 10
    void*         navMeshInfoArray;  // 18
    void*         pathingCell;       // 20
    std::uint16_t triangle;          // 28
    std::uint8_t  flags;             // 2A
    std::uint8_t  clientData;        // 2B
    std::uint32_t pad2C;             // 2C
};

class MovementMessage
{
public:
    virtual ~MovementMessage();  // 00

    std::int32_t  refCount;  // 08
    std::uint32_t pad0C;     // 0C
};

class MovementMessageWarpToLocation : public MovementMessage
{
public:
    ~MovementMessageWarpToLocation() override;  // compared: 0x1217c60

    BSPathingLocation location;  // 10
};
