// Source exposure: mixed (community declarations; CrashLogger PDB names; body adapted from the Fallout 4 decompilation, a sibling source; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation, with the classes and member offsets settled from the Skyrim listing and the community headers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_d_o2.cpp:61
// Adapted bodies: Function4d10d0 (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_d_o2.cpp, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMesh, NavMesh::obstacles, BSNavmeshObstacleUndoData, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// NiRefObject, NiPointer: from the shared header gamebryo/nimain/NiPointer.h, labelled there
// BSNavmeshObstacleUndoData: CRASHLOGGER_PDB(59818@2026.10.24); its size only
// ObstacleUndoArray, _data, _capacity, _unk0C, _size: GUESS(low); laid out like the BSTArray of CommonLibSSE-NG
// Function4d10d0, BSNavmeshObstacleUndoData::type, kObjectType, BSNavmeshObstacleUndoData::object, unk000, unk14, a_unused, a_navMesh: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

// What is needed to take one obstacle out of a navmesh again. A partial view; CrashLogger gives 0xC0 bytes.
class BSNavmeshObstacleUndoData : public NiRefObject
{
public:
    // The only value of the type that is needed here.
    static constexpr std::uint32_t kObjectType = 1;

    std::uint32_t          type;    // 10
    std::uint32_t          unk14;   // 14
    NiPointer<NiRefObject> object;  // 18
};
static_assert(offsetof(BSNavmeshObstacleUndoData, type) == 0x10, "BSNavmeshObstacleUndoData::type offset");
static_assert(offsetof(BSNavmeshObstacleUndoData, object) == 0x18, "BSNavmeshObstacleUndoData::object offset");

// The array of the obstacles cut into a navmesh.
class ObstacleUndoArray
{
public:
    std::uint32_t size() const { return _size; }

    const NiPointer<BSNavmeshObstacleUndoData>* data() const { return _data; }

    const NiPointer<BSNavmeshObstacleUndoData>& operator[](std::uint32_t a_index) const { return data()[a_index]; }

private:
    NiPointer<BSNavmeshObstacleUndoData>* _data;      // 00
    std::uint32_t                         _capacity;  // 08
    std::uint32_t                         _unk0C;     // 0C
    std::uint32_t                         _size;      // 10
};

class NavMesh
{
public:
    std::uint8_t      unk000[0xF8];  // 000
    ObstacleUndoArray obstacles;     // 0F8
};
static_assert(offsetof(NavMesh, obstacles) == 0xF8, "NavMesh::obstacles offset");

template <class T>
class BSTSmartPointer
{
public:
    T* operator->() const { return _ptr; }

private:
    T* _ptr;  // 00
};

// Visits the obstacles of a navmesh and holds the object of each object obstacle for a moment.
void Function4d10d0(void* a_unused, const BSTSmartPointer<NavMesh>& a_navMesh);  // compared: 0x4d10d0
