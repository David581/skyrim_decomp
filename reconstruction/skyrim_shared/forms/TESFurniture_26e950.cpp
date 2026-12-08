// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x26e950 TESFurniture::Function26e950
// Adapted bodies: none
#include "TESFurniture_26e950.h"

namespace
{
    constexpr std::uint32_t kKeywordFurnitureForces1stPerson = 180;
}

bool TESFurniture::Function26e950() const
{
    bool result = false;
    const BGSKeyword* keyword = static_cast<const BGSKeyword*>(BGSDefaultObjectManager::GetDefaultObject(kKeywordFurnitureForces1stPerson));
    if (HasKeyword(keyword)) {
        result = true;
    }
    return result;
}
