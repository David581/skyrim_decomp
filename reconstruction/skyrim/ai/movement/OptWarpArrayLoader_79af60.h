// Source exposure: mixed (the pinned image listing; community and sibling declarations through the included headers).
// Code origin: OptWarpArrayLoader::Load is adapted from the merged bscore/StoredObjectArrayLoader_79b0c0.cpp, which loads the array stored before this one; the reading of one element is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_b_o2.cpp:73 (the name BSPathingLocation::Read, by way of the merged BSPathingLocation.h)
// OptWarpArrayLoader, Load, ReadAngle, a_stream, a_array, a_angle: GUESS(low) STANDIN; the owner of the function is not known
// OptWarpToMessage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; as in the merged unmapped/support/OptWarpArrays_79aa40.h; declared again because the location there has no reading function
// pathingLocation, angle, messageCount: GUESS(low); as in the merged OptWarpArrays_79aa40.h
// BSPathingStreamRead: EXE_RTTI STANDIN
// BSPathingLocation: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; both declared again because the merged skyrim_shared/pathfinding/BSPathingLocation.h includes another BSTArray, which only declares the resize
// Read: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BSPathingLocation.h
// Slot00, ReadFloat, Slot02, Slot03, ReadUInt32, a_value, unk0C, unk2C: GUESS(low); as in the merged BSPathingLocation.h
// location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged BSPathingLocation.h
// BSTArray: from bscore/BSTArray_ce0980.h; BSTSmartPointer: from bscore/BSTSmartPointer.h; NiPoint3: from gamebryo/nimain/NiPoint3_331c458.h; labelled there
// Adapted bodies: OptWarpArrayLoader::Load, from the merged bscore/StoredObjectArrayLoader_79b0c0.cpp (this project)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0980.h"
#include "bscore/BSTSmartPointer.h"
#include "gamebryo/nimain/NiPoint3_331c458.h"

// Reads single values from a stored state; each operation says whether there was one left. Partial view: the slots after 04 are left out.
class BSPathingStreamRead
{
public:
    virtual void Slot00();                            // 00
    virtual bool ReadFloat(float& a_value);           // 01
    virtual void Slot02();                            // 02
    virtual void Slot03();                            // 03
    virtual bool ReadUInt32(std::uint32_t& a_value);  // 04
};

class BSNavmeshInfo;
class BSPathingCell;

// A place on a navigation mesh. Partial view: most functions are left out.
class BSPathingLocation
{
public:
    BSPathingLocation();   // callee at 0x11b65c0
    ~BSPathingLocation();  // callee at 0x11b6ab0

    void Read(BSPathingStreamRead& a_stream);  // callee at 0x11b81e0

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    BSTArray<BSNavmeshInfo*>*      navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation, triangle) == 0x28, "BSPathingLocation::triangle offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// One message: where to warp to and the angle there.
struct OptWarpToMessage
{
    BSPathingLocation pathingLocation;  // 00
    NiPoint3          angle;            // 30
    std::uint32_t     messageCount;     // 3C
};
static_assert(offsetof(OptWarpToMessage, angle) == 0x30, "OptWarpToMessage::angle offset");
static_assert(sizeof(OptWarpToMessage) == 0x40, "OptWarpToMessage size");

// Reads the warp messages of a stored movement controller.
struct OptWarpArrayLoader
{
    static bool Load(BSPathingStreamRead& a_stream, BSTArray<OptWarpToMessage>& a_array);  // compared: 0x79af60

    // Reads the three parts of an angle.
    static void ReadAngle(BSPathingStreamRead& a_stream, NiPoint3& a_angle)
    {
        a_stream.ReadFloat(a_angle.x);
        a_stream.ReadFloat(a_angle.y);
        a_stream.ReadFloat(a_angle.z);
    }
};
