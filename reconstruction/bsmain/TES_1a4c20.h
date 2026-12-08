// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// TES, GridCellArray, TESDataHandler, TESObjectCELL, ICellAttachDetachEventSource: EXE_RTTI
// unk070, gridCells, objRoot, lodLandRoot, objLODWaterRoot, tempNodeManager, unk0A0, unk0A8, unk0B0, unk0B4, unk0B8, interiorCell, interiorBuffer, exteriorBuffer, unk0D8, unk0E0, unk0E8, unk0F0, unk0F8, sky, Sky, activeImageSpaceModifiers, unk118, unk120: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk128, landBorderMode, borderColorAGBR, NiNode, BSTempNodeManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::SetLandBorderMode, TESDataHandler::singleton, GridCellArray::RefreshLandBorders, eventSourceState, archiveOpenedSink, positionPlayerSink, ModifierList, ModifierList::item, ModifierList::next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;
class BSTempNodeManager;
class TESObjectCELL;
class Sky;

// The active image space modifier list: first entry and link to the rest.
struct ModifierList
{
    void* item;  // 00
    void* next;  // 08
};

class TESDataHandler
{
public:
    static TESDataHandler* singleton;
};

class GridCellArray
{
public:
    // Redraws the land borders of the loaded cells.
    void RefreshLandBorders();
};

// Stand-in for the event source base and the two event sink bases that precede TES's own members.
class ICellAttachDetachEventSource
{
public:
    virtual ~ICellAttachDetachEventSource();  // 00

    std::uint8_t eventSourceState[0x58];  // 08
    void*        archiveOpenedSink;       // 60, a sink's vtable pointer
    void*        positionPlayerSink;      // 68, a sink's vtable pointer
};

class TES : public ICellAttachDetachEventSource
{
public:
    void SetLandBorderMode(std::uint32_t a_mode, std::uint32_t a_color);  // compared: 0x1a4c20

    std::uint64_t      unk070;           // 070
    GridCellArray*     gridCells;        // 078
    NiNode*            objRoot;          // 080
    NiNode*            lodLandRoot;      // 088
    NiNode*            objLODWaterRoot;  // 090
    BSTempNodeManager* tempNodeManager;  // 098
    std::uint64_t      unk0A0;           // 0A0
    std::uint64_t      unk0A8;           // 0A8
    std::uint32_t      unk0B0;           // 0B0
    std::uint32_t      unk0B4;           // 0B4
    std::uint64_t      unk0B8;           // 0B8
    TESObjectCELL*     interiorCell;     // 0C0
    TESObjectCELL**    interiorBuffer;   // 0C8
    TESObjectCELL**    exteriorBuffer;   // 0D0
    std::uint64_t      unk0D8;           // 0D8
    std::uint64_t      unk0E0;           // 0E0
    std::uint64_t      unk0E8;           // 0E8
    std::uint64_t      unk0F0;           // 0F0
    std::uint64_t      unk0F8;           // 0F8
    Sky*               sky;              // 100
    ModifierList       activeImageSpaceModifiers;  // 108
    std::uint64_t      unk118;           // 118
    std::uint64_t      unk120;           // 120
    std::uint32_t      unk128;           // 128
    std::uint32_t      landBorderMode;   // 12C
    std::uint32_t      borderColorAGBR;  // 130
};
static_assert(offsetof(TES, gridCells) == 0x78, "TES::gridCells offset");
static_assert(offsetof(TES, interiorCell) == 0xC0, "TES::interiorCell offset");
static_assert(offsetof(TES, landBorderMode) == 0x12C, "TES::landBorderMode offset");
