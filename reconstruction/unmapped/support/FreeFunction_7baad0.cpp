// Source exposure: mixed (community headers; the pinned image listing; through the included array header: sibling game-code names and bodies, 2013 map names, type information of the image).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7baad0 Function7baad0
// Adapted bodies: none in this unit; the included array header lists its own.
#include "FreeFunction_7baad0.h"

// Appends the handle to the owner's list unless the list has it already.
void Function7baad0(HandleOwner_7baad0* a_owner, const std::uint32_t& a_handle)
{
    a_owner->handles.AddUnique(a_handle);
}
