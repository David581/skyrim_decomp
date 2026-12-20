// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GridArray, GridArray::KillAll, GridCellArray, TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// GridCellArray::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// Note: CrashLogger PDB labels 0x227090 as ctor, but the pinned image body is the non-deleting destructor.
// IsClearingData, ClearExteriorGrid, FreeMemory, cells, unknown08, unknown20: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

// noexcept: the target's exception data has a terminate state covering this call
inline void FreeMemory(void* a_ptr) noexcept
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}

class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    bool IsClearingData();  // external: 0x1c2280
};

void ClearExteriorGrid();  // external: 0x2cc790

class GridArray
{
public:
    virtual ~GridArray();  // external: 0x226c20
    virtual void DetachAll();
    virtual void KillAll();  // external: 0x226cd0
    virtual bool SetCenter(std::int32_t a_x, std::int32_t a_y);
    virtual void Shift(std::int32_t a_x, std::int32_t a_y);
    virtual void Detach(std::uint32_t a_x, std::uint32_t a_y) = 0;
    virtual void ClearItem(std::uint32_t a_x, std::uint32_t a_y) = 0;
    virtual void MoveItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) = 0;
    virtual void SwapItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) = 0;

    std::uint8_t unknown08[0x10];  // 08
};
static_assert(sizeof(GridArray) == 0x18, "GridArray size");

class GridCellArray : public GridArray
{
public:
    virtual ~GridCellArray() override;  // compared: 0x227090
    virtual void KillAll() override;
    virtual bool SetCenter(std::int32_t a_x, std::int32_t a_y) override;
    virtual void Detach(std::uint32_t a_x, std::uint32_t a_y) override;
    virtual void ClearItem(std::uint32_t a_x, std::uint32_t a_y) override;
    virtual void MoveItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) override;
    virtual void SwapItem(std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_toX, std::uint32_t a_toY) override;

    void* cells;                   // 18
    std::uint8_t unknown20[0x10];  // 20
};
static_assert(sizeof(GridCellArray) == 0x30, "GridCellArray size");
