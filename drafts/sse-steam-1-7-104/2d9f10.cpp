// Near miss: 96.17% | register-schedule
// Source exposure: mixed (shared engine declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2d9f10 TESObjectCELL::sub_14027FCA0
// Adapted bodies: none
#include "include/2d9f10/TESObjectCELL_2d9f10.h"

// Guess: under a fixed allocation context, pushes the loaded data's current value onto its history
// list and then stores the caller's value as the current one.
void TESObjectCELL::sub_14027FCA0(std::uint32_t* a_value)
{
    AutoMemContext memContext(0x6A);
    LOADED_CELL_DATA* data = loadedData;
    if (data != nullptr && *a_value != 0) {
        if (data->unk100 != 0) {
            BSSimpleList<std::uint32_t>* node = new BSSimpleList<std::uint32_t>(data->unk100);
            node->next = data->valueHistory;
            data->valueHistory = node;
        }
        data->unk100 = *a_value;
    }
}
