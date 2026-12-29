// Source exposure: mixed (the pinned image listing; through BSTSetBase_641700.h, Skyrim LE symbol map, community headers and sibling game-code names).
// Code origin: original reconstruction from the pinned image listing; the removal comes from the merged set template.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IDSet, IDSet::Remove, a_id: GUESS(low) STANDIN; the class of the set is not known
// IDSet_61a4a0, BSTSetHashPolicy_61a4a0, CRC32Calculator_61a4a0: declared in the included RecordOwner_61a4a0.h, labelled there
// Adapted bodies: none
#pragma once

#include "RecordOwner_61a4a0.h"

// A set of numbers whose removal takes the number itself.
class IDSet : public IDSet_61a4a0
{
public:
    bool Remove(std::uint32_t a_id);  // compared: 0x61b640
};
