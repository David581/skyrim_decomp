// Source exposure: mixed (community declarations; the pinned image listing; adapted from the cited sibling body).
// Code origin: adapted from the cited sibling body; layout checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401d0000_3_o2.cpp:165
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x227440 GridCellArray::SwapItem
// CI hash: 0x227440 ?SwapItem@GridCellArray@@UEAAXIIII@Z
// Adapted bodies: GridCellArray::SwapItem follows the cited sibling body (CC0-1.0).
#include "GridCellArray_227440.h"

// Saves the cell at the first coordinate, then moves the second one into the first slot and the saved one
// into the second slot, whichever of the coordinates are inside the grid.
void GridCellArray::SwapItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY)
{
    TESObjectCELL* first = *GetSlot(a_fromX, a_fromY);
    TESObjectCELL** second = a_toX < length ? GetSlot(a_toX, a_toY) : nullptr;
    SetSlot(a_fromX, a_fromY, second);
    SetSlot(a_toX, a_toY, &first);
}
