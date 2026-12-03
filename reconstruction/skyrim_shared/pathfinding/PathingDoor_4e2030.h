// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; Fallout 4 symbol-file layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PathingDoor, PathingDoor::dtor_deleting, BSPathingDoor, BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: CRASHLOGGER_PDB(59818@2026.10.24)
// doorID, door, thisSideDoorLocation, otherSideDoorLocation: SYMBOLS(fo4-pdb)
// BSPathingDoor::refCount, BSPathingDoor::pad0C, BSPathingLocation::pad2C, BSPathingLocation::~BSPathingLocation: GUESS(low)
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

class BSPathingDoor
{
public:
    virtual ~BSPathingDoor() {}  // 00

    std::uint32_t refCount;  // 08
    std::uint32_t pad0C;     // 0C
};

class PathingDoor : public BSPathingDoor
{
public:
    ~PathingDoor() override;  // compared: 0x4e2030 (scalar deleting destructor)

    std::uint32_t     doorID;                 // 10
    std::uint32_t     door;                   // 14, reference handle
    BSPathingLocation thisSideDoorLocation;   // 18
    BSPathingLocation otherSideDoorLocation;  // 48
};
