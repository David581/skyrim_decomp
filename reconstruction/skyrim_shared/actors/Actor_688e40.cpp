// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x688e40 Actor::GetDesiredProcessLevel
// CI hash: 0x688e40 ?GetDesiredProcessLevel@Actor@@QEBA?AW4ProcessLevel@@XZ
// Adapted bodies: Actor::GetDesiredProcessLevel (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_c_o2.cpp, CC0-1.0)
#include "Actor_688e40.h"

// Chooses the process level that the actor's distance and loaded state call for.
ProcessLevel Actor::GetDesiredProcessLevel() const
{
    // The level stays as it is while the player sleeps or waits.
    if (g_player->IsSleepingOrResting() ||
        (Function6abb90(g_player) && ((g_player->unkBEC & 1) != 0 || (g_player->unkBE8 & 2) != 0))) {
        return currentProcess ? static_cast<ProcessLevel>(currentProcess->processLevel) : ProcessLevel::kNone;
    }

    TESObjectCELL* cell = parentCell;
    if (g_saveLoadGame->IsLoadingGame() || Get3D2() || g_modelLoader->IsReferenceQueued(this)) {
        if (cell && cell->IsAttached() && OutsideSkyCellRange()) {
            return ProcessLevel::kMiddleLow;
        }
        if (g_tes->IsCellLoaded(cell, true)) {
            return ProcessLevel::kHigh;
        }
        if (g_tes->IsCellLoaded(cell, false)) {
            return ProcessLevel::kMiddleHigh;
        }
    }
    if ((cell && cell->Function2bb5d0() && !cell->IsAttached()) || g_tes->IsCellLoaded(cell, false)) {
        return ProcessLevel::kMiddleLow;
    }
    return ProcessLevel::kLow;
}
