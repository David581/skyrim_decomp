// Source exposure: mixed (community declarations; the pinned image listing; adapted from the cited sibling body).
// Code origin: adapted from the cited sibling body; layout checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401d0000_3_o2.cpp:165
// GridArray, GridCellArray, DetachAll, KillAll, SetCenter, Shift, Detach, ClearItem, MoveItem, SwapItem, unk08, unk0C, length, cells: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GridCellArray::SwapItem: CRASHLOGGER_PDB(59818@2026.10.24) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstdint>

class TESObjectCELL;

class GridArray
{
public:
    virtual ~GridArray();  // 00
    virtual void DetachAll();  // 01
    virtual void KillAll();  // 02
    virtual bool SetCenter(std::int32_t a_x, std::int32_t a_y);  // 03
    virtual void Shift(std::int32_t a_x, std::int32_t a_y);  // 04
    virtual void Detach(std::uint32_t a_x, std::uint32_t a_y) = 0;  // 05
    virtual void ClearItem(std::uint32_t a_x, std::uint32_t a_y) = 0;  // 06
    virtual void MoveItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) = 0;  // 07
    virtual void SwapItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) = 0;  // 08

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t length;  // 10
};
static_assert(sizeof(GridArray) == 0x18, "GridArray size");

class GridCellArray : public GridArray
{
public:
    ~GridCellArray() override;  // 00
    void KillAll() override;  // 02
    bool SetCenter(std::int32_t a_x, std::int32_t a_y) override;  // 03
    void Detach(std::uint32_t a_x, std::uint32_t a_y) override;  // 05
    void ClearItem(std::uint32_t a_x, std::uint32_t a_y) override;  // 06
    void MoveItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) override;  // 07
    void SwapItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) override;  // 08; compared: 0x227440

    // The cell slot at a coordinate, or null when either index is outside the grid.
    TESObjectCELL** GetSlot(std::uint32_t a_x, std::uint32_t a_y) const
    {
        return a_x < length && a_y < length ? &cells[a_y + length * a_x] : nullptr;
    }

    // Stores a cell in a slot, or clears it when there is none; out-of-range coordinates are ignored.
    void SetSlot(std::uint32_t a_x, std::uint32_t a_y, TESObjectCELL** a_item)
    {
        if (a_x < length && a_y < length) {
            if (a_item)
                cells[a_y + length * a_x] = *a_item;
            else
                ClearItem(a_x, a_y);
        }
    }

    TESObjectCELL** cells;  // 18
    float unk20[3];  // 20
    bool land3DAttached;  // 2C
};
static_assert(sizeof(GridCellArray) == 0x30, "GridCellArray size");
