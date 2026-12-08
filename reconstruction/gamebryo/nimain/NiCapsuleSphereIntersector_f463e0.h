// Source exposure: mixed (executable RTTI; CrashLogger PDB names; sizes from the pinned image listing).
// Code origin: original; an intersector subclass sized from the target, derived from the shared NiIntersector declaration.
// SPDX-License-Identifier: CC0-1.0
// NiCapsuleSphereIntersector (derived from NiIntersector): EXE_RTTI
// NiCapsuleSphereIntersector::~NiCapsuleSphereIntersector: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCapsuleSphereIntersector::NiCapsuleSphereIntersector, unknown40: GUESS(low)
#pragma once

#include <cstdint>
#include "NiIntersector.h"

class NiCapsuleSphereIntersector : public NiIntersector
{
public:
    NiCapsuleSphereIntersector();
    ~NiCapsuleSphereIntersector() override;  // 00

    std::uint8_t unknown40[0x18];  // 40
};
static_assert(sizeof(NiCapsuleSphereIntersector) == 0x58, "NiCapsuleSphereIntersector size as freed by its deleting destructor");
