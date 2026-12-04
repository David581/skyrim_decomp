// Source exposure: mixed
// Code origin: DetachAll written from the target listing plus public declarations; KillAll adapted from the anonymous sibling and public declarations.; Written for this reconstruction from the listing; the cell state field offset is a tentative guess.
// Adapted bodies: GridCellArray::KillAll (fo4-private, see the Sibling source line)
// GridCellArray::KillAll: SIBLING(fo4-private@1b765c70, author-permission); adapted to target observations.
// Sibling source: fo4-private@1b765c70 src/Shared/Misc/GridCell.cpp:140
// GridCellArray, GridArray, GridCellArray::GetCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); declarations adapted from include/RE/G/GridCellArray.h, include/RE/G/GridArray.h.
// names: GUESS(low); unknown member and method names are tentative.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x227280 GridCellArray::KillAll
// 0x227970 GridCellArray::DetachAll
// 0x227210 GridCellArray::Function227210
// Drafted by v-macrev, assisted by claude-sonnet-5-5.
// a_arg1, context, slot, size: GUESS(low)
// JobList, JobList::QueueJob, UpdateManagedNodesJob: CRASHLOGGER_PDB(59818@2026.10.24)
// a_value, a_func, a_data, a_priority: GUESS(low)
// 0x227510 GridCellArray::Function227510
// CI hash: 0x227510 ?Function227510@GridCellArray@@QEAAXXZ
// 0x227750 GridCellArray::Function227750
// CI hash: 0x227750 ?Function227750@GridCellArray@@QEAAXMPEAVJobList@@@Z
#include "GridCellArray.h"
#include "../../bscore/AutoMemContext.h"
#include <cstdint>
void GridCellArray::KillAll() { GridArray::KillAll(); if (dataHandler->IsClearing()) TESObjectCELL::KillStatics(); }

void GridCellArray::DetachAll()
{
	for (unsigned i = 0; i < length; ++i) {
		for (unsigned j = 0; j < length; ++j) {
			TESObjectCELL* cell = *GetCellSlot(i, j);
			if (cell) {
				cell->DetachAll();
			}
		}
	}
}

bool GridCellArray::Function227210()
{
	bool ok = true;
	unsigned count = length * length;
	for (unsigned i = 0; i < count && ok; ++i) {
		TESObjectCELL* cell = cells[i];
		if (!cell || cell->cellState != 4) {
			ok = false;
		}
	}
	return ok;
}

class TESObjectLAND
{
public:
    void BuildLand3D(bool a_arg1);
};

// Builds the land geometry of every loaded cell once, under the matching allocation context.
void GridCellArray::Function227510()
{
    if (land3DAttached) {
        return;
    }

    AutoMemContext context(0x6C);
    const std::uint32_t size = length;
    for (std::uint32_t y = 0; y < size; ++y) {
        for (std::uint32_t x = 0; x < size; ++x) {
            TESObjectCELL** slot = GetCellSlot(y, x);
            if (slot && *slot) {
                (*slot)->Function2bcbf0()->BuildLand3D(true);
                (*slot)->Function2be9d0();
            }
        }
    }
    land3DAttached = true;
}

void UpdateManagedNodesJob(void* a_data);

class JobList
{
public:
    void QueueJob(void (*a_func)(void*), void* a_data, std::uint32_t a_priority);
};

// Updates every loaded cell of the grid, directly or as one job per cell.
void GridCellArray::Function227750(float a_value, JobList* a_jobList)
{
    const std::uint32_t size = length;
    for (std::uint32_t x = 0; x < size; ++x) {
        for (std::uint32_t y = 0; y < size; ++y) {
            TESObjectCELL* cell = *GetCellSlot(x, y);
            if (cell) {
                if (!a_jobList) {
                    cell->Function2b9a00(a_value);
                } else {
                    a_jobList->QueueJob(UpdateManagedNodesJob, cell, 0);
                }
            }
        }
    }
}
