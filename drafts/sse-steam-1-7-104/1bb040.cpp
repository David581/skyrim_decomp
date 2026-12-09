// Near miss: 83.33% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1bb040 TESDataHandler::CountAllCells
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "include/1bb040/TESDataHandler_1bb040.h"

std::uint32_t TESDataHandler::CountAllCells() const
{
    std::uint32_t total = interiorCells.count;
    for (TESWorldSpace* const* it = worldSpaces.first(); it != worldSpaces.last(); ++it) {
        if (TESWorldSpace* const worldSpace = *it) {
            total += worldSpace->GetCellCount();
        }
    }
    return total;
}
