// Source exposure: mixed (pinned image listing, community, symbol and CrashLogger declarations through FormTable1f8e80.h).
// Code origin: original file dispatch using the group lookup in WorldTable_1f9cb0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: WorldCells1fa3f0::AddCell in the header follows WorldTable::AddCell in this project.
// 0x1fa3f0 AddFileCell
// CI hash: 0x1fa3f0 ?AddFileCell@@YAXPEAUFileCells1fa3f0@@PEAVTESObjectCELL@@PEAVTESForm@@II@Z
#include "FreeFunction_1fa3f0.h"

// Add a cell entry to the file's interior group or the appropriate world space.
void AddFileCell(FileCells1fa3f0* file, TESObjectCELL* cell, TESForm* form, std::uint32_t id, std::uint32_t value)
{
    if (cell->IsInteriorCell()) {
        if (!file->interior) {
            file->interior = new CellGroup1fa3f0(false);
        }
        file->interior->AddCell(cell, form, id, value);
    } else {
        if (!file->worlds) {
            file->worlds = new WorldCells1fa3f0;
        }
        file->worlds->AddCell(cell, form, id, value);
    }
    ++file->count;
}
