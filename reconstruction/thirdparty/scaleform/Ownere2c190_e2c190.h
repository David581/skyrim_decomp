// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names labelled in the included headers).
// Code origin: written from the pinned image listing; GlyphRasterizer with its start values comes from the merged unmapped/support/Obje68510.h, and the layout follows the merged thirdparty/scaleform/Ownere2c730_e2c730.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownere2c190, Ownere2c190::Ownere2c190, Ownere2c190::~Ownere2c190, GridSettings_e2c190, SettingsOwner_e2c190, CountedPtre2c190, PageGride2c190, EntrySete2c190: GUESS(low) STANDIN; the class has no type information and is not identified
// source, settings, unk28, unk30, unk38, unk40, unk48, grid, unk108, rasterizer, entries, unk220, unk00, unk04, width, height, object: GUESS(low)
// a_source, a_first, a_second, a_third, a_unk28, a_unk48, a_unk220, a_object: GUESS(low)
// GRefCountImpl, AddRef: from thirdparty/scaleform/GRefCountImpl.h; GRefCountImplCore, GlyphRasterizer, GHashSetBase, Valuee2c8a0, table: from unmapped/support/Obje68510.h and its includes; DataOperations, GridState, Ownere853c0: from the headers of their names; labelled there
#pragma once

#include "../../leaves/DataOperations.h"
#include "../../unmapped/support/Obje68510.h"
#include "../../unmapped/support/Ownere853c0_e853c0.h"
#include "GRefCountImpl.h"

#include <cstddef>
#include <cstdint>

// Four numbers; the last two are the size of the grid.
struct GridSettings_e2c190
{
    // The values every object starts with.
    GridSettings_e2c190() : unk00(48), unk04(3), width(1024), height(1024) {}

    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    std::uint32_t width;   // 08
    std::uint32_t height;  // 0C
};
static_assert(sizeof(GridSettings_e2c190) == 0x10, "GridSettings_e2c190 size");

// The object that can hand its own settings over; only those are known.
struct SettingsOwner_e2c190
{
    std::uint64_t       unk00[3];  // 00
    GridSettings_e2c190 settings;  // 18
};
static_assert(offsetof(SettingsOwner_e2c190, settings) == 0x18, "SettingsOwner_e2c190::settings offset");

// Holds one reference to a counted object.
struct CountedPtre2c190
{
    // Takes a reference of its own.
    CountedPtre2c190(GRefCountImpl* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        object = a_object;
    }

    // Drops the reference.
    ~CountedPtre2c190();  // declared only

    GRefCountImpl* object;  // 00
};

// The grid with the start values that a merged function sets.
struct PageGride2c190 : public DataOperationsData::GridState
{
    // Starts with 1024 by 1024 and no entries.
    PageGride2c190() { DataOperations::InitializeGrid_e84800(this); }
};
static_assert(sizeof(PageGride2c190) == 0xB8, "PageGride2c190 size");

// A set that starts without a table.
class EntrySete2c190 : public GHashSetBase<Valuee2c8a0>
{
public:
    // Starts empty.
    EntrySete2c190() { table = nullptr; }
};

// A counted object with a grid, a glyph rasterizer and a set, perhaps a cache (a guess).
// Declared again because the merged Ownere2c730, whose destructor the same function table holds, keeps the grid, the
// rasterizer and the settings as unnamed numbers and has no constructor with arguments.
class Ownere2c190 : public GRefCountImplCore
{
public:
    Ownere2c190(SettingsOwner_e2c190* a_source, GRefCountImpl* a_first, GRefCountImpl* a_second, GRefCountImpl* a_third, void* a_unk28, void* a_unk48, bool a_unk220);  // compared: 0xe2c190
    ~Ownere2c190() override;  // its deleting form is at 0xe2c730

    SettingsOwner_e2c190* source;      // 010
    GridSettings_e2c190   settings;    // 018
    void*                 unk28;       // 028
    CountedPtre2c190      unk30;       // 030
    CountedPtre2c190      unk38;       // 038
    CountedPtre2c190      unk40;       // 040
    void*                 unk48;       // 048
    PageGride2c190        grid;        // 050
    Ownere853c0           unk108;      // 108
    GlyphRasterizer       rasterizer;  // 1A8
    EntrySete2c190        entries;     // 218
    bool                  unk220;      // 220
};
static_assert(offsetof(Ownere2c190, settings) == 0x18, "Ownere2c190::settings offset");
static_assert(offsetof(Ownere2c190, grid) == 0x50, "Ownere2c190::grid offset");
static_assert(offsetof(Ownere2c190, unk108) == 0x108, "Ownere2c190::unk108 offset");
static_assert(offsetof(Ownere2c190, rasterizer) == 0x1A8, "Ownere2c190::rasterizer offset");
static_assert(offsetof(Ownere2c190, entries) == 0x218, "Ownere2c190::entries offset");
static_assert(sizeof(Ownere2c190) == 0x228, "the size the deleting destructor at 0xe2c730 gives");
