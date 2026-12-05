// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Pathing, NavMeshInfoMap, TES, TESObjectCELL, TESObjectREFR, TESWorldSpace, BSNavmeshInfo, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24); the PDB adds an address suffix to this name
// Pathing::Function4d7880, TES::GetNavMeshInfoMap1a9290, NavMeshInfoMap::FindForCell4c6ac0, NavMeshInfoMap::FindForWorld4c6b60, TESWorldSpace::GridKey30e860, g_tes32303b8, unk00, position: GUESS(low); the return type is a guess as well
// NiPoint3::x, NiPoint3::y, NiPoint3::z, TESObjectREFR::parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class BSNavmeshInfo;
class TESObjectCELL;

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class TESWorldSpace
{
public:
    static std::uint32_t GridKey30e860(const NiPoint3& a_position);
};

class NavMeshInfoMap
{
public:
    BSNavmeshInfo* FindForCell4c6ac0(TESObjectCELL* a_interior);
    BSNavmeshInfo* FindForWorld4c6b60(TESWorldSpace* a_world, std::uint32_t a_gridKey);
};

class TES
{
public:
    NavMeshInfoMap* GetNavMeshInfoMap1a9290();
};

extern TES* g_tes32303b8;

class TESObjectREFR
{
public:
    TESWorldSpace* GetWorldSpace();

    std::uint8_t unk00[0x54];
    NiPoint3 position;
    TESObjectCELL* parentCell;
};

class Pathing
{
public:
    // Looks the reference's navmesh info up: by its parent cell, or by world space and the grid key of its position.
    BSNavmeshInfo* Function4d7880(TESObjectREFR* a_ref);  // compared: 0x4d7880
};
