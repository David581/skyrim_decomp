// Source exposure: mixed (pinned image listing, community, symbol and CrashLogger declarations through FormTable1f8e80.h).
// Code origin: adapted from WorldTable_1f9cb0.h and FileTable_1fb790.h in this project, with the file's two cell containers typed here.
// SPDX-License-Identifier: CC0-1.0
// CellGroup1fa3f0, FileCells1fa3f0, WorldCells1fa3f0, AddFileCell, AddCell, exterior, interior, worlds, count, forms, unk30, a_exterior, file, cell, form, id, value, key, group: GUESS(low) STANDIN
// FormTable1f8e80, Heap1f8e80, TESObjectCELL, TESForm: from FormTable1f8e80.h, labelled there
#pragma once

#include "FormTable1f8e80.h"

// One group for all interior cells, or one per world space for exterior cells.
class CellGroup1fa3f0 : public Heap1f8e80
{
public:
    // Start with no auxiliary table and remember which kind of cell this group holds.
    explicit CellGroup1fa3f0(bool a_exterior) : unk30(nullptr), exterior(a_exterior) {}

    void AddCell(TESObjectCELL* cell, TESForm* form, std::uint32_t id, std::uint32_t value);  // callee at 0x1f96b0

    FormTable1f8e80<std::uint64_t, void*> forms;
    void* unk30;
    bool exterior;  // 38
};

class WorldCells1fa3f0 : public Heap1f8e80, public FormTable1f8e80<std::uint32_t, CellGroup1fa3f0*>
{
public:
    // Find or create the group for the cell's world and pass the entry to it.
    void AddCell(TESObjectCELL* cell, TESForm* form, std::uint32_t id, std::uint32_t value)
    {
        const std::uint32_t key = cell->GetWorldSpace()->formID;
        CellGroup1fa3f0* group;
        if (!GetAt(key, group)) {
            group = new CellGroup1fa3f0(true);
            SetAt(key, group);
        }
        group->AddCell(cell, form, id, value);
    }
};

struct FileCells1fa3f0
{
    FormTable1f8e80<std::uint32_t, void*> forms;
    CellGroup1fa3f0* interior;  // 30
    WorldCells1fa3f0* worlds;   // 38
    std::uint32_t count;       // 40
};
static_assert(offsetof(FileCells1fa3f0, count) == 0x40, "File cell count");

void AddFileCell(FileCells1fa3f0* file, TESObjectCELL* cell, TESForm* form, std::uint32_t id, std::uint32_t value);
