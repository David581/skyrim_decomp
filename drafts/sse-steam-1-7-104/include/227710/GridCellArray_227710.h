// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original; the listing and community declarations only; the GetCellSlot helper
// spelling follows the matched unit GridCellArray_226c40.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GridCellArray, GridCellArray::~GridCellArray, GridCellArray::KillAll, GridCellArray::SetCenter, GridCellArray::Detach, GridCellArray::ClearItem, GridCellArray::MoveItem, GridCellArray::SwapItem, GridArray::~GridArray, GridArray::DetachAll, GridArray::KillAll, GridArray::SetCenter, GridArray::Shift, GridArray::Detach, GridArray::ClearItem, GridArray::MoveItem, GridArray::SwapItem, length, cells, land3DAttached: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GridArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCellSlot: GUESS(low); the pinned community accessor is named GetCell; the spelling follows the matched unit GridCellArray_226c40.cpp
// GridCellArray::Function227710: GUESS(low); placeholder name, no community declaration for this RVA
// Function2bcef0: GUESS(low); placeholder name for the tail-called function, named for its RVA
// unknown08, unknown14, unknown20, unknown2D: GUESS(low); unread padding regions
// a_arg1, a_x, a_y: GUESS(low); argument kinds read from the listing only
#pragma once

#include <cstdint>
#include <cstddef>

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
    std::uint8_t unknown08[0x8];  // 08
    std::uint32_t length;  // 10
    std::uint8_t unknown14[0x4];  // 14
};
static_assert(sizeof(GridArray) == 0x18, "GridArray size");

class GridCellArray : public GridArray
{
public:
    virtual ~GridCellArray();  // 00
    virtual void KillAll() override;  // 02
    virtual bool SetCenter(std::int32_t a_x, std::int32_t a_y) override;  // 03
    virtual void Detach(std::uint32_t a_x, std::uint32_t a_y) override;  // 05
    virtual void ClearItem(std::uint32_t a_x, std::uint32_t a_y) override;  // 06
    virtual void MoveItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) override;  // 07
    virtual void SwapItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) override;  // 08

    void* Function227710(void* a_arg1, std::uint32_t a_x, std::uint32_t a_y) const;  // compared: 0x227710

    // GetCellSlot: the slot accessor matched at 0x227120; the loop bounds of real callers keep
    // the null arm unreachable, so the compared function dereferences its result.
    TESObjectCELL** GetCellSlot(std::uint32_t x, std::uint32_t y) const
    {
        return x < length && y < length ? cells + (y + x * length) : nullptr;
    }

    TESObjectCELL** cells;  // 18
    std::uint8_t unknown20[0xC];  // 20
    bool land3DAttached;  // 2C
    std::uint8_t unknown2D[0x3];  // 2D
};
static_assert(sizeof(GridCellArray) == 0x30, "GridCellArray size");

void* Function2bcef0(TESObjectCELL* a_cell, void* a_arg1);
