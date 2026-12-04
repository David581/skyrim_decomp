// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PathingCell, BSPathingCell: EXE_RTTI
// PathingCell::GetExteriorCell, PathingCell::worldSpaceID, PathingCell::cellID: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESWorldSpace, TESObjectCELL, Pathing, Pathing::LookupForm, TESWorldSpace::Function4e08c0, gPathing4e02f0, kWorldSpaceFormType, BSPathingCell::refCount, BSPathingCell::pad0C: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectCELL;

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x12];
    std::uint8_t formType;  // 1A
};

class TESWorldSpace : public TESForm
{
public:
    TESObjectCELL* Function4e08c0(std::uint32_t a_cellID);
};

class Pathing
{
public:
    TESForm* LookupForm(std::uint32_t a_formID);
};

extern Pathing* gPathing4e02f0;

class BSPathingCell
{
public:
    virtual ~BSPathingCell();

    std::uint32_t refCount;  // 08
    std::uint32_t pad0C;     // 0C
};

class PathingCell : public BSPathingCell
{
public:
    // Finds the exterior cell with cellID in the world space named by worldSpaceID, if that form is a world space.
    TESObjectCELL* GetExteriorCell();  // compared: 0x4e02f0

    std::uint32_t worldSpaceID;  // 10
    std::uint32_t cellID;        // 14
};
static_assert(sizeof(PathingCell) == 0x18, "PathingCell size");
