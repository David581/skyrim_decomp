// Source exposure: mixed (community declarations, through skyrim_shared/refs/TESObjectREFR_2fdfd0.h; the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_547910 (0x547910); types, offsets and callee from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7da910 Function7da910
// CI hash: 0x7da910 ?Function7da910@@YA_NPEBVTESObjectREFR@@PEAXI1@Z
// Adapted bodies: the compared body, from its twin 0x547910 (unmapped/support/FreeFunction_547910).
#include "FreeFunction_7da910.h"

// Runs the query on the animation graph manager of a reference; false when it has none.
bool Function7da910(const TESObjectREFR* a_ref, void* a_source, std::uint32_t a_index, void* a_result)
{
    bool result = false;
    BSTSmartPointer<BSAnimationGraphManager> manager;
    if (a_ref->animationGraphManagerHolder.GetAnimationGraphManagerImpl(manager)) {
        result = Function7daac0(a_source, manager._ptr, a_index, a_result);
    }
    return result;
}
