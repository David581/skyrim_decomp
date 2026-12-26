// Near miss: 52.8% | register-schedule
// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original; the listing and community declarations only; the GetCellSlot helper
// spelling follows the matched unit GridCellArray_226c40.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x227710 GridCellArray::Function227710
// Adapted bodies: none
#include "include/227710/GridCellArray_227710.h"

// Compared function: RVA 0x227710, 53 bytes, GridCellArray::Function227710.
void* GridCellArray::Function227710(void* a_arg1, std::uint32_t a_x, std::uint32_t a_y) const
{
    TESObjectCELL* cell = *GetCellSlot(a_x, a_y);
    if (!cell) {
        return nullptr;
    }
    return Function2bcef0(cell, a_arg1);
}
