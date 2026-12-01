// Source exposure: mixed (community declarations; pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x27ed00 TESObjectARMO::Function27ed00
// CI hash: 0x27ed00 ?Function27ed00@TESObjectARMO@@QEBA_NPEBVTESRace@@I@Z
// Adapted bodies: none
#include "TESObjectARMO_27ed00.h"

// Returns true if the armor addon at a_index is non-null and supports a_race.
bool TESObjectARMO::Function27ed00(const TESRace* a_race, std::uint32_t a_index) const
{
    TESObjectARMA* addon = armorAddons.data[a_index];
    if (addon && addon->HasRace(a_race)) {
        return true;
    }
    return false;
}
