// Source exposure: mixed (executable RTTI, a sibling name, CrashLogger PDB names; sizes from the pinned image listing).
// Code origin: original; an intersector subclass sized from the target, derived from the shared NiIntersector declaration.
// SPDX-License-Identifier: CC0-1.0
// NiBoxCapsuleIntersector (derived from NiIntersector): EXE_RTTI
// NiBoxCapsuleIntersector::~NiBoxCapsuleIntersector: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBoxCapsuleIntersector::NiBoxCapsuleIntersector: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// unknown40: GUESS(low)
#pragma once

#include <cstdint>
#include "NiIntersector.h"

class NiBoxCapsuleIntersector : public NiIntersector
{
public:
    NiBoxCapsuleIntersector();
    ~NiBoxCapsuleIntersector() override;  // 00

    std::uint8_t unknown40[0x20];  // 40
};
static_assert(sizeof(NiBoxCapsuleIntersector) == 0x60, "NiBoxCapsuleIntersector size as freed by its deleting destructor");
