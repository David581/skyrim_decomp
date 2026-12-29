// Source exposure: mixed (community headers; CrashLogger PDB names; merged units of this project; the Fallout 4 sibling, for one name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TES::PurgeInteriorBuffer from the merged bsmain/TES.cpp
// TES, TES::gridCells, TES::objRoot, TES::interiorCell, TES::interiorBuffer, TES::worldSpace, GridCellArray, GridCellArray::DetachAll, TESWorldSpace, TESWorldSpace::GetSkyCell, TESObjectCELL, TESDataHandler, BGSEncounterZone, BGSLargeRefData, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::UnloadCell, TESObjectCELL::IsReferenceListLocked: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDataHandler::singleton: GUESS(low)
// TESWorldSpace::Function30f620, TESWorldSpace::Function311fb0, TESWorldSpace::Function312140, TESWorldSpace::GetPortalGraph, TESObjectCELL::Function2c73b0, TESObjectCELL::Function2c52d0, TESObjectCELL::SetWorldSpace, TESObjectCELL::Function2bcef0, TESObjectCELL::Function2caf00, BGSEncounterZone::Function28fa70, BGSLargeRefData::Function291f50, TES::Function1ab800, g_useExteriorBuffers2077738, g_interiorBufferSize2077750, kUnsetGrid: GUESS(low)
// TES::saveGridY, TES::allowUnusedPurge: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::SetWorldSpace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name only
// TESObjectCELL::RegisterWithPortalGraph, TES::PurgeInteriorBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWorldSpace::largeRefData, TESWorldSpace::encounterZone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::saveGridX: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::currentGridX, TES::currentGridY, TES::currentQueuedX, TES::currentQueuedY: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/FreeFunction_99fae0.h"
#include "../unmapped/support/FreeFunction_fd6590.h"

class BSPortalGraph;
class NiNode;
class TESObjectCELL;
class TESWorldSpace;

// Partial view: only the members this unit uses.
class BGSEncounterZone
{
public:
    void Function28fa70();  // callee at 0x28fa70, declared only
};

// Partial view: only the members this unit uses.
class BGSLargeRefData
{
public:
    void Function291f50();  // callee at 0x291f50, declared only
};

// Partial view: only the members this unit uses.
class TESWorldSpace
{
public:
    TESObjectCELL* GetSkyCell();             // callee at 0x311640, declared only
    BSPortalGraph* GetPortalGraph() const;   // callee at 0x30f610, declared only
    void           Function30f620();         // callee at 0x30f620, declared only
    void           Function311fb0();         // callee at 0x311fb0, declared only
    void           Function312140();         // callee at 0x312140, declared only

    std::uint8_t      unk000[0x220];
    BGSEncounterZone* encounterZone;  // 220
    std::uint8_t      unk228[0x28];
    BGSLargeRefData   largeRefData;   // 250
};
static_assert(offsetof(TESWorldSpace, encounterZone) == 0x220, "encounterZone offset");
static_assert(offsetof(TESWorldSpace, largeRefData) == 0x250, "largeRefData offset");

// Partial view: only the members this unit uses.
class TESObjectCELL
{
public:
    bool IsReferenceListLocked() const;                  // callee at 0x2c9600, declared only
    void Function2bcef0(NiNode* a_root);                 // callee at 0x2bcef0, declared only
    void RegisterWithPortalGraph();                      // callee at 0x2bd290, declared only
    void SetWorldSpace(TESWorldSpace* a_world);          // callee at 0x2c39d0, declared only
    void Function2c52d0();                               // callee at 0x2c52d0, declared only
    void Function2c73b0(bool a_arg);                     // callee at 0x2c73b0, declared only
    void Function2caf00(BSPortalGraph* a_portalGraph);   // callee at 0x2caf00, declared only
};

// Partial view: only the members this unit uses.
class GridCellArray
{
public:
    virtual ~GridCellArray();
    virtual void DetachAll();
};

// Partial view: only the members this unit uses.
class TESDataHandler
{
public:
    void UnloadCell(TESObjectCELL* a_cell);  // callee at 0x1bbc80, declared only

    static TESDataHandler* singleton;
};

extern bool          g_useExteriorBuffers2077738;
extern std::uint32_t g_interiorBufferSize2077750;

// A grid coordinate that no cell has, so that the next update starts over.
constexpr std::int32_t kUnsetGrid = 0x7FFFFFFF;

// Partial view: only the members this unit uses.
class TES
{
public:
    void          SetWorldSpace(TESWorldSpace* a_worldSpace, bool a_resetGrid);  // compared: 0x1a2620
    std::uint32_t Function1ab800(bool a_flag, TESWorldSpace* a_worldSpace);       // callee at 0x1ab800, declared only

    // Unloads the buffered interior cells whose reference list is not locked, all but the current one when asked, and
    // returns how many it unloaded. The body of the merged bsmain/TES.cpp (0x1ab660), which the compiler expands here.
    std::uint32_t PurgeInteriorBuffer(bool a_checkAttached)
    {
        std::uint32_t purged = 0;
        for (std::uint32_t i = 0; i < g_interiorBufferSize2077750; ++i) {
            TESObjectCELL* cell = interiorBuffer[i];
            if (cell) {
                if ((!a_checkAttached || !interiorCell || cell != interiorCell) && !cell->IsReferenceListLocked()) {
                    TESDataHandler::singleton->UnloadCell(interiorBuffer[i]);
                    interiorBuffer[i] = nullptr;
                    ++purged;
                }
            }
        }
        return purged;
    }

    std::uint8_t    unk000[0x78];
    GridCellArray*  gridCells;         // 078
    NiNode*         objRoot;           // 080
    std::uint8_t    unk088[0x28];
    std::int32_t    currentGridX;      // 0B0
    std::int32_t    currentGridY;      // 0B4
    std::int32_t    currentQueuedX;    // 0B8
    std::int32_t    currentQueuedY;    // 0BC
    TESObjectCELL*  interiorCell;      // 0C0
    TESObjectCELL** interiorBuffer;    // 0C8
    std::uint8_t    unk0D0[0x10];
    std::int32_t    saveGridX;            // 0E0
    std::int32_t    saveGridY;            // 0E4
    std::uint8_t    unk0E8[0x54];
    bool            allowUnusedPurge;  // 13C
    std::uint8_t    unk13D[0xB];
    TESWorldSpace*  worldSpace;        // 148
};
static_assert(offsetof(TES, interiorCell) == 0xC0, "interiorCell offset");
static_assert(offsetof(TES, allowUnusedPurge) == 0x13C, "allowUnusedPurge offset");
static_assert(offsetof(TES, worldSpace) == 0x148, "worldSpace offset");
