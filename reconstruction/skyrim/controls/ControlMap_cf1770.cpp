// Source exposure: mixed (community headers, CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing, community declarations and CrashLogger PDB names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf1770 ControlMap::CompareEventMappingInputKey
// Adapted bodies: none
#include "ControlMap_cf1770.h"

std::int32_t ControlMap::CompareEventMappingInputKey(const UserEventMapping* a_lhs, const UserEventMapping* a_rhs)
{
    std::int32_t result = 0;
    const std::uint32_t lhsKey = a_lhs->inputKey & 0xFFFF;
    const std::uint32_t rhsKey = a_rhs->inputKey & 0xFFFF;
    if (lhsKey < rhsKey) {
        result = -1;
    } else if (lhsKey > rhsKey) {
        result = 1;
    } else {
        const std::uint32_t lhsMod = a_lhs->inputKey >> 16;
        const std::uint32_t rhsMod = a_rhs->inputKey >> 16;
        if (lhsMod < rhsMod) {
            result = -1;
        } else if (lhsMod > rhsMod) {
            result = 1;
        }
    }
    return result;
}
