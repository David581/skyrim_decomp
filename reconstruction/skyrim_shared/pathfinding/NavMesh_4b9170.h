// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMesh, TESForm, TESChildCell, BSNavmesh, BSIntrusiveRefCounted, NavMeshInfoMap, TES: EXE_RTTI
// NavMesh::ClearNavMesh: CRASHLOGGER_PDB(59818@2026.10.24)
// QNavmeshID, parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// gTES (as in the merged unit reconstruction/bsmain/TES_1a7270.h), TES::GetNavMeshInfoMap, NavMeshInfoMap::Function4c5810, BSNavmesh::Function11deeb0: GUESS(low)
// navmeshInfo (NG leaves the member unnamed), BSNavmeshInfo, refCount, unk08, unk34, unk10, unk118: GUESS(low)
#pragma once

#include <cstdint>

struct BSNavmeshInfo;
class BSPathingCell;

class NavMeshInfoMap
{
public:
    void Function4c5810(std::uint32_t navmeshID);
};

class TES
{
public:
    NavMeshInfoMap* GetNavMeshInfoMap();
};

extern TES* gTES;

struct BSIntrusiveRefCounted
{
    // 00
    std::uint32_t refCount;
};

class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();
    virtual std::uint32_t QNavmeshID() = 0;

    void Function11deeb0();

    // 0C
    std::uint32_t unk0C;
    // 10
    std::uint8_t unk10[0xF8];
    // 108
    BSPathingCell* parentCell;
    // 110
    BSNavmeshInfo* navmeshInfo;
};
static_assert(0x118 == sizeof(BSNavmesh), "navmesh base ends after the info pointer");

class TESForm
{
public:
    virtual ~TESForm();

    // 08
    std::uint8_t unk08[0x18];
};

class TESChildCell
{
public:
    virtual ~TESChildCell();
};

class NavMesh : public TESForm, public TESChildCell, public BSNavmesh
{
public:
    // Clears the navmesh data and, if it was registered, drops it from the navmesh info map.
    void ClearNavMesh();  // compared: 0x4b9170
};
