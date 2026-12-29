// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included headers: community headers and sibling game-code names, labelled there; the public Fallout 4 sibling decompilation, cited for a resemblance only).
// Code origin: written from the pinned image listing, except the two string comparisons, which follow the merged bscore/BSTArray_12b8aa0.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa75d30 ContentRecord_a75d30::IsSame
// 0xa75e80 ContentRecord_a75d30::IsDifferent
// CI hash: 0xa75d30 ?IsSame@ContentRecord_a75d30@@QEBA_NAEBU1@@Z
// CI hash: 0xa75e80 ?IsDifferent@ContentRecord_a75d30@@QEBA_NAEBU1@@Z
// Adapted bodies: the two operator== of BSString, from the merged bscore/BSTArray_12b8aa0.h (MIT)
#include "ContentRecord_a75d30.h"

// Compares the identifiers first; the versions only when those agree.
bool ContentRecord_a75d30::IsSame(const ContentRecord_a75d30& a_other) const
{
    return a_other.GetId().Matches(id) && version == a_other.GetVersion();
}

// The same comparison with the opposite answer.
bool ContentRecord_a75d30::IsDifferent(const ContentRecord_a75d30& a_other) const
{
    return !IsSame(a_other);
}
