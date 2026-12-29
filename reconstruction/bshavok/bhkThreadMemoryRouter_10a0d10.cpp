// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the class view and Initialize follow the merged bshavok/bhkThreadMemoryRouter_10a1030.h and .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10a0d10 bhkThreadMemoryRouter_10a0d10::bhkThreadMemoryRouter_10a0d10
// CI hash: 0x10a0d10 ??0bhkThreadMemoryRouter_10a0d10@@QEAA@AEBVBSFixedString@@I_NH@Z
// Adapted bodies: Initialize in the header, from the merged bshavok/bhkThreadMemoryRouter_10a1030.cpp
#include "bhkThreadMemoryRouter_10a0d10.h"

// Makes the allocators of a thread, and sets them up at once unless that is left for later.
bhkThreadMemoryRouter_10a0d10::bhkThreadMemoryRouter_10a0d10(const BSFixedString& a_name, std::uint32_t a_stackSize, bool a_isDelayed, std::int32_t a_flags) :
    unk000(0),
    initFlags(a_flags),
    name(a_name),
    unk248(a_stackSize),
    ownerThreadId(0),
    initialized(false)
{
    if (!a_isDelayed) {
        Initialize();
    }
}
