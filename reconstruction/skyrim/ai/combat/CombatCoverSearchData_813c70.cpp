// Source exposure: mixed (sibling source; the pinned image listing; the sources of the included headers, named there).
// Code origin: adapted from the cited sibling body, with the offsets of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_a_o2.cpp:32 CombatCoverSearchData::CheckSecondaryThreatDistance
// Adapted bodies: CombatCoverSearchData_813c70::CheckSecondaryThreatDistance, from the cited sibling (CC0-1.0)
// 0x813c70 CombatCoverSearchData_813c70::CheckSecondaryThreatDistance
// CI hash: 0x813c70 ?CheckSecondaryThreatDistance@CombatCoverSearchData_813c70@@QEBA_NAEBUNiPoint3@@M@Z
#include "CombatCoverSearchData_813c70.h"

// Whether a place keeps a distance from every secondary threat.
bool CombatCoverSearchData_813c70::CheckSecondaryThreatDistance(const NiPoint3& arLocation, float afDistance) const
{
    bool result = true;
    for (std::uint32_t i = 0; i < SecondaryThreatLocations.size(); ++i) {
        if (!((arLocation - SecondaryThreatLocations[i]).SqrLength() >= afDistance * afDistance)) {
            result = false;
            break;
        }
    }
    return result;
}
