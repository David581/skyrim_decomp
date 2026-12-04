// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from powerof3/CommonLibSSE@654e55f (GPL-3.0) as labelled below.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence; full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CellLoaderTask, CellLoaderTask::PostProcess, CellLoaderTask::Run, CellLoaderTask::Finish, CellLoaderTask::Cancel, CellLoaderTask::GetDescription, CellLoaderTask::loader, CellLoaderTask::world, CellLoaderTask::cell, CellLoaderTask::x, CellLoaderTask::y, CellLoaderTask::state: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// TESObjectCELL, TESObjectCELL::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESObjectCELL::GetCell3D: CRASHLOGGER_PDB(59818@2026.10.24)
// hasCell, pad3D, unknown00: GUESS(low)
#pragma once

#include "../../bsmain/TES.h"
#include "../../bssystem/IOTask.h"
#include "ExteriorCellLoader.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESWorldSpace;

class TESObjectCELL
{
public:
    void* GetCell3D();

    std::uint8_t unknown00[0x14];  // 00
    std::uint32_t formID;          // 14
};
static_assert(offsetof(TESObjectCELL, formID) == 0x14, "TESObjectCELL::formID offset");

class CellLoaderTask : public IOTask
{
public:
    ~CellLoaderTask() override;  // 00
    void Run() override;  // 01
    void Finish() override;  // 02
    void Cancel(std::uint32_t a_previousState, void* a_unk) override;  // 03
    bool GetDescription(char* a_dest, std::uint32_t a_maxCount) override;  // 04
    void PostProcess() override;  // 06, compared: 0x2a1500

    ExteriorCellLoader* loader;  // 18
    TESWorldSpace* world;        // 20
    TESObjectCELL* cell;         // 28
    std::int32_t x;              // 30
    std::int32_t y;              // 34
    volatile long state;         // 38
    bool hasCell;                // 3C
    std::uint8_t pad3D[3];       // 3D
};
static_assert(offsetof(CellLoaderTask, loader) == 0x18, "CellLoaderTask::loader offset");
static_assert(offsetof(CellLoaderTask, cell) == 0x28, "CellLoaderTask::cell offset");
static_assert(offsetof(CellLoaderTask, x) == 0x30, "CellLoaderTask::x offset");
static_assert(offsetof(CellLoaderTask, state) == 0x38, "CellLoaderTask::state offset");
static_assert(offsetof(CellLoaderTask, hasCell) == 0x3C, "CellLoaderTask::hasCell offset");
static_assert(sizeof(CellLoaderTask) == 0x40, "CellLoaderTask size");
