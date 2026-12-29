// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc1ee70 hkpBroadPhase::hkpBroadPhase
// CI hash: 0xc1ee70 ??0hkpBroadPhase@@QEAA@GGI@Z
// Adapted bodies: none
#include "hkpBroadPhase.h"

// Builds a broad phase of the given kind without a critical section.
hkpBroadPhase::hkpBroadPhase(std::uint16_t a_type, std::uint16_t a_size, std::uint32_t a_caps) :
    type(a_type),
    size(a_size),
    caps(a_caps),
    criticalSection(nullptr)
{
    multiThreadCheck.Functionaa9690();
}
