// Near miss: 66.94% | control-flow
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3b48f0 TESFaction::GetRankTitle
// Adapted bodies: none
#include "include/3b48f0/TESFaction_3b48f0.h"

const char* TESFaction::GetRankTitle(Sex sex, const RankData* rank) const
{
    if (rank) {
        const BSFixedString& female = rank->femaleRankTitle;
        const BSFixedString& male = rank->maleRankTitle;
        switch (sex) {
        case kFemale:
            if (BSFixedStringLength(&female)) {
                return female.data();
            }
            // a female rank without its own title falls back to the male one
        case kMale:
            if (BSFixedStringLength(&male)) {
                return male.data();
            }
            break;
        default:
            break;
        }
    }
    return kMissingRankTitle185c0c8;
}
