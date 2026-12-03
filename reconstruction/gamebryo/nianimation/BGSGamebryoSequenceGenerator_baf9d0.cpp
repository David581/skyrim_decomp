// Source exposure: mixed (community headers; the pinned image listing; RTTI and a string of the pinned image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, RTTI and community declarations only
// 0xbaf9d0 BGSGamebryoSequenceGenerator::CheckSequence
// Adapted bodies: none
#include "BGSGamebryoSequenceGenerator_baf9d0.h"

bool BGSGamebryoSequenceGenerator::CheckSequence(hkStringPtr& a_error) const
{
    if (!sequence) {
        a_error = kSequenceUnsetText;
        return false;
    }
    return true;
}
