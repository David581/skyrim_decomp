// Source exposure: mixed (community headers; sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the method shape and the
// GetInteriorOffset helper follow momusdigital/fnv_decomp (read for shape and names only; the helper is adapted).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c51e0 TESObjectCELL::FindInFileFast
// CI hash: 0x2c51e0 ?FindInFileFast@TESObjectCELL@@UEAA_NPEAVTESFile@@@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:1473
// Adapted bodies: TESObjectCELL::GetInteriorOffset (momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:1473), defined and labelled in the header.
#include "TESObjectCELL_2c51e0.h"

// Guess: positions the plugin file on this cell's record without a full scan; a plugin that is
// not a master file is left alone. An interior cell seeks to the offset its source file
// recorded, an exterior cell asks its world space for the grid seek; the record must be a cell
// of this form's id.
bool TESObjectCELL::FindInFileFast(TESFile* a_mod)
{
    if (a_mod == nullptr || !a_mod->IsESM()) {
        return false;
    }
    if ((cellFlags & kInteriorFlag) != 0) {
        TESFile* parent = a_mod->GetLastParent();
        TESFile* source = parent != nullptr ? parent : a_mod;
        std::uint32_t offset;
        if (source == GetFile(0)) {
            offset = GetInteriorOffset();
        }
        else {
            offset = a_mod->GetInteriorOffsetForCell(this);
        }
        if (offset != 0) {
            a_mod->Seek(offset);
        }
    }
    else if (worldSpace != nullptr) {
        std::int32_t x;
        std::int32_t y;
        if (cellData != nullptr) {
            x = cellData->cellX;
            y = cellData->cellY;
        }
        else {
            x = 0;
            y = 0;
        }
        worldSpace->Function30cb50(a_mod, x, y);
    }
    return a_mod->GetFormType() == FormType::Cell && a_mod->currentFormID == formID;
}
