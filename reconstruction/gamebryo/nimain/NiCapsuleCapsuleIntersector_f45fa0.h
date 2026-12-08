// Source exposure: mixed (executable RTTI; CrashLogger PDB names; sizes from the pinned image listing).
// Code origin: original; an intersector subclass sized from the target, derived from the shared NiIntersector declaration.
// SPDX-License-Identifier: CC0-1.0
// NiCapsuleCapsuleIntersector (derived from NiIntersector): EXE_RTTI
// NiCapsuleCapsuleIntersector::~NiCapsuleCapsuleIntersector: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCapsuleCapsuleIntersector::NiCapsuleCapsuleIntersector, unknown40: GUESS(low)
#pragma once

#include <cstdint>
#include "NiIntersector.h"

class NiCapsuleCapsuleIntersector : public NiIntersector
{
public:
    NiCapsuleCapsuleIntersector();
    ~NiCapsuleCapsuleIntersector() override;  // 00

    std::uint8_t unknown40[0x20];  // 40
};
static_assert(sizeof(NiCapsuleCapsuleIntersector) == 0x60, "NiCapsuleCapsuleIntersector size as freed by its deleting destructor");
