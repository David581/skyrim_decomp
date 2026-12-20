// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x191b40 Function191b40
// 0x191aa0 Function191aa0
// Adapted bodies: none known. The origin check reports NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
#include "FreeFunction_191aa0.h"

// The space that holds the reference the handle names, or null when the handle is stale.
TESForm* Function191b40(const ObjectRefHandle& a_handle)
{
    const ObjectRefHandle handle(a_handle);
    ObjectRefHandlePtr    refr(handle);
    return refr ? refr->Function2f3d30() : nullptr;
}

// Copies the position and replaces the reference with the space that holds it.
void Function191aa0(const RefPosition& a_in, SpacePosition& a_out)
{
    TESForm* const space = Function191b40(a_in.handle);
    a_out.position = a_in.position;
    a_out.space = space;
}
