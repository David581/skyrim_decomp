// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through bscore/AutoMemContext.h, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the rounding helper follows the merged unit skyrim_shared/world/TESWorldSpace_30cde0; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x30d450 TESWorldSpace::GetCellCoordsFromFileByEditorID
// CI hash: 0x30d450 ?GetCellCoordsFromFileByEditorID@TESWorldSpace@@QEAA_NPEBDAEAH1@Z
// Adapted bodies: none
#include "TESWorldSpace_30d450.h"

#include <cstring>

// Searches the cell records of every source file for an editor ID and hands out the cell's coordinates.
bool TESWorldSpace::GetCellCoordsFromFileByEditorID(const char* a_editorID, std::int32_t& a_cellX, std::int32_t& a_cellY)
{
    constexpr std::uint32_t kNoCell = 0xFFFFFFFF;
    constexpr std::uint32_t kEditorIDRecord = 0x44494445;

    AutoMemContext      context(0x6B);
    const std::uint32_t fileCount = sourceFiles.array ? sourceFiles.array->size : 0;
    for (std::uint32_t i = 0; i < fileCount; ++i) {
        TESFile*          file = GetFile(i)->Duplicate(0x4000);
        const OffsetData* data = GetOffsetData(file);
        if (!data) {
            continue;
        }

        const std::int32_t minX = FloorToCell(data->minX);
        const std::int32_t minY = FloorToCell(data->minY);
        const std::int32_t maxX = FloorToCell(data->maxX);
        const std::int32_t maxY = FloorToCell(data->maxY);
        for (std::int32_t cellX = minX; cellX <= maxX; ++cellX) {
            for (std::int32_t cellY = minY; cellY <= maxY; ++cellY) {
                const std::uint32_t index = GetIndexForCellCoord(file, cellX, cellY);
                if (index == kNoCell) {
                    continue;
                }
                const std::uint32_t offset = data->offsets[index];
                if (!offset) {
                    continue;
                }

                file->Seek(data->baseOffset + offset);
                if (file->GetFormType() != FormType::Cell || file->GetCurrentSubRecordType() != kEditorIDRecord) {
                    continue;
                }

                const std::int32_t size = file->actualChunkSize + 1;
                char*              name = static_cast<char*>(MemoryManager::Instance().Allocate(size, 0, false));
                std::memset(name, 0, size);
                file->Function1cdf30(name);
                if (_stricmp(name, a_editorID) == 0) {
                    a_cellX = cellX;
                    a_cellY = cellY;
                    MemoryManager::Instance().Deallocate(name, false);
                    return true;
                }
                MemoryManager::Instance().Deallocate(name, false);
            }
        }
    }
    return false;
}
