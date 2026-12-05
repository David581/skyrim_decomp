// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMesh, Pathing, TESForm, TESObjectCELL, TESWorldSpace: EXE_RTTI
// cellFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NavMesh::GetParentSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// Pathing::FindCell4db6b0, g_pathing1df208, NavMeshSpace4b9090::ParentCell, NavMeshSpace4b9090::ParentWorldSpace, NavMeshSpace4b9090::HasParentWorldSpace, NavMeshSpace4b9090::Space, TESObjectCELL::LiesIndoors, worldSpace128, parentSpace, gap00, gap08, gap41, NavMeshSpace4b9090, unk00, cell, space: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:14898
// Resemblance: TESObjectCELL::LiesIndoors, a one line flag test, resembles the sibling body cited on the Sibling source line (CC0-1.0); that file was not opened, and the helper was written from the pinned image listing.
#pragma once

#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();
};

class TESWorldSpace : public TESForm
{
};

class TESObjectCELL : public TESForm
{
public:
    bool LiesIndoors() const { return (cellFlags & 1) != 0; }

    std::uint8_t gap08[0x38];
    // 40
    std::uint8_t cellFlags;
    std::uint8_t gap41[0xE7];
    // 128
    TESWorldSpace* worldSpace128;
};


struct NavMeshSpace4b9090;

class Pathing
{
public:
    TESObjectCELL* FindCell4db6b0(NavMeshSpace4b9090* space);
};
extern Pathing* g_pathing1df208;

// The key a navmesh keeps for the space it belongs to.
struct NavMeshSpace4b9090
{
    TESObjectCELL* ParentCell() { return g_pathing1df208->FindCell4db6b0(this); }

    bool HasParentWorldSpace()
    {
        TESObjectCELL* const cell = ParentCell();
        return !cell->LiesIndoors() && cell->worldSpace128;
    }

    TESWorldSpace* ParentWorldSpace()
    {
        TESObjectCELL* const cell = ParentCell();
        return cell->LiesIndoors() ? nullptr : cell->worldSpace128;
    }

    // The worldspace for an exterior cell, else the cell itself.
    TESForm* Space()
    {
        if (ParentCell()) {
            if (HasParentWorldSpace()) {
                return ParentWorldSpace();
            }
            return ParentCell();
        }
        return nullptr;
    }

    std::uint64_t unk00[0x2];
};

class NavMesh
{
public:
    // The worldspace the navmesh lies in, or its interior cell.
    TESForm* GetParentSpace();

    std::uint8_t gap00[0x130];
    // 130
    NavMeshSpace4b9090 parentSpace;
};
