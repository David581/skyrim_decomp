// Source exposure: mixed (executable RTTI, a sibling name, CrashLogger PDB names; sizes from the pinned image listing).
// Code origin: original; an intersector subclass sized from the target, derived from the shared NiIntersector declaration.
// SPDX-License-Identifier: CC0-1.0
// NiCapsuleTriIntersector (derived from NiIntersector): EXE_RTTI
// NiCapsuleTriIntersector::~NiCapsuleTriIntersector: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCapsuleTriIntersector::NiCapsuleTriIntersector: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// unknown40: GUESS(low)
#pragma once

#include <cstdint>
#include "NiIntersector.h"

class NiCapsuleTriIntersector : public NiIntersector
{
public:
    NiCapsuleTriIntersector();
    ~NiCapsuleTriIntersector() override;  // 00

    std::uint8_t unknown40[0x38];  // 40
};
static_assert(sizeof(NiCapsuleTriIntersector) == 0x78, "NiCapsuleTriIntersector size as freed by its deleting destructor");
