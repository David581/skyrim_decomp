// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing; the executable's run-time type information; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_0_f4.cpp:1007
// 0x30b7a0 TESWorldSpace::CreateDuplicateForm
// CI hash: 0x30b7a0 ?CreateDuplicateForm@TESWorldSpace@@UEAAPEAVTESForm@@_NPEAX@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TESWorldSpace_30b7a0.h"

namespace
{
    // The allocation context the function runs in; what the number stands for is not known.
    constexpr std::uint32_t kWorldSpaceContext = 0x6B;
}

// Copies the world together with its cells; the copies of the cells are marked as altered.
TESForm* TESWorldSpace::CreateDuplicateForm(bool a_createEditorID, void* a_arg2)
{
    AutoMemContext context(kWorldSpaceContext);

    // NOTE: not tested for null; the copy of a world is taken to be a world.
    TESWorldSpace* const newWorld = dynamic_cast<TESWorldSpace*>(TESForm::CreateDuplicateForm(a_createEditorID, a_arg2));
    newWorld->cellMap.Clear();
    {
        BSReadLockGuard guard(g_lock31df4d0);
        cellMap.ForEachImpl([a_arg2, newWorld](TESObjectCELL* a_cell) {
            if (a_cell) {
                TESObjectCELL* const newCell = static_cast<TESObjectCELL*>(a_cell->CreateDuplicateForm(false, a_arg2));
                if (newCell) {
                    newCell->SetAltered(true);
                    newWorld->AddCell(newCell);
                }
            }
        });
    }
    if (persistentCell) {
        TESObjectCELL* const newCell = dynamic_cast<TESObjectCELL*>(persistentCell->CreateDuplicateForm(false, a_arg2));
        if (newCell) {
            newWorld->persistentCell = newCell;
            newCell->SetAltered(true);
        }
    }
    if (newWorld->persistentCell) {
        newWorld->persistentCell->AssignPersistentRefsToCellsInWorld(newWorld);
    }
    return newWorld;
}
