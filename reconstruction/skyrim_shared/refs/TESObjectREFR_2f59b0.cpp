// Source exposure: mixed (community declarations; CrashLogger PDB size; sibling code through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the cell lookup follows the merged unit bsmain/TES_1aa880
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f59b0 TESObjectREFR::Function2f59b0
// Adapted bodies: TESWorldSpace::GetCell, from the merged unit bsmain/TES_1aa880
#include "TESObjectREFR_2f59b0.h"

constexpr FormType kNPCFormType = static_cast<FormType>(0x2B);

// The largest whole number not above the value.
inline float Floor2f59b0(float a_value)
{
    const float whole = static_cast<float>(static_cast<std::int32_t>(a_value));
    return (a_value - whole >= 0.0f) ? whole : whole - 1.0f;
}

// The loaded cell at a grid place, when it may be used.
inline TESObjectCELL* TESWorldSpace::GetCell(std::int32_t a_x, std::int32_t a_y)
{
    const std::uint32_t key = (static_cast<std::uint32_t>(static_cast<std::int16_t>(a_x)) << 16) | static_cast<std::uint16_t>(a_y);
    TESObjectCELL* cell = nullptr;
    {
        CellReadGuard1aa880 guard(g_cellLock31df4d0);
        cellMap.find(key, cell);
    }
    if (cell && !cell->IsUsable() && !g_tls_0x5d8) {
        cell = nullptr;
    }
    return cell;
}

// Makes room in the array for a number of cells.
inline void ReserveCells(BSScrapArray<TESObjectCELL*>& a_cells, std::uint32_t a_count)
{
    BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(&a_cells);
    a_cells.Functionce0c10(functor, a_cells.capacity(), a_count, sizeof(TESObjectCELL*));
}

// Fills the array with the loaded exterior cells that the reference's bounds reach.
void TESObjectREFR::Function2f59b0(BSScrapArray<TESObjectCELL*>& a_cells)
{
    a_cells.clear(false);
    TESObjectCELL* const cell = parentCell ? parentCell : GetSaveParentCell();
    if (!cell || cell->IsInterior()) {
        return;
    }
    TESWorldSpace* const world = cell->worldSpace;
    if (!world) {
        return;
    }
    TESBoundObject* const base = objectReference;
    float scale = static_cast<float>(refScale) * 0.01f;
    if (base && base->formType == kNPCFormType) {
        scale *= static_cast<TESNPC*>(base)->GetScale();
    }
    // BUG: original tests the base for null above, but uses it here all the same.
    const float radius = base->Function277a80() * scale;

    const std::int32_t minX = static_cast<std::int32_t>(Floor2f59b0(location.x - radius)) >> 12;
    const std::int32_t minY = static_cast<std::int32_t>(Floor2f59b0(location.y - radius)) >> 12;
    const std::int32_t maxX = static_cast<std::int32_t>(Floor2f59b0(location.x + radius)) >> 12;
    const std::int32_t maxY = static_cast<std::int32_t>(Floor2f59b0(location.y + radius)) >> 12;

    ReserveCells(a_cells, (maxY - minY) * (maxX - minX));
    for (std::int32_t x = minX; x <= maxX; ++x) {
        for (std::int32_t y = minY; y <= maxY; ++y) {
            TESObjectCELL* const found = world->GetCell(x, y);
            if (found) {
                a_cells.Add(found);
            }
        }
    }
}
