// Source exposure: mixed (sibling names; community headers; sibling-build symbol names; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c4080 TESObjectCELL::isCellReset
// CI hash: 0x2c4080 ?isCellReset@TESObjectCELL@@SA_NII_N@Z
// Adapted bodies: none
#include "TESObjectCELL_2c4080.h"

// Returns true when there was no last reset, or when more hours than iHoursToRespawnCell (iHoursToRespawnCellCleared for a cleared cell) have passed since it.
bool TESObjectCELL::isCellReset(std::uint32_t a_currentHours, std::uint32_t a_lastReset, bool a_cleared)
{
    bool result = false;
    if (a_lastReset == 0) {
        result = true;
    } else {
        std::uint32_t hours = iHoursToRespawnCell.GetUInt();
        if (a_cleared) {
            hours = iHoursToRespawnCellCleared.GetUInt();
        }
        if (a_currentHours > a_lastReset && a_currentHours - a_lastReset > hours) {
            result = true;
        }
    }
    return result;
}
