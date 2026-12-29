// Source exposure: mixed (the pinned image listing and its type names; community headers through BSTArray.h; sibling game-code names through BSStringT_10d660.h).
// Code origin: adapted from this project's CopiedList_5fa200 (unmapped/support/FreeFunction_5fa200.h); the collection class comes from unmapped/support/BSUserContentCollection_5acdb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CollectionList_5fad40, Construct, a_index, a_count, a_value, place: GUESS(low)
// Adapted bodies: Construct from CopiedList_5fa200::Construct (unmapped/support/FreeFunction_5fa200.h)
#pragma once

#include "BSUserContentCollection_5acdb0.h"

// A list of user content collections. The merged CopiedList_5fa200 is not used, because its header brings a
// second declaration of the collection class that does not declare the copy constructors of the members.
class CollectionList_5fad40 : public BSTArray<BSPlatform::BSUserContentCollection>
{
public:
    void Construct(std::uint32_t a_index, std::uint32_t a_count, const BSPlatform::BSUserContentCollection& a_value);  // compared: 0x5fad40
};
