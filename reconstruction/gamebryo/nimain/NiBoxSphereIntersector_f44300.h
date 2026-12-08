// Source exposure: mixed (executable RTTI; CrashLogger PDB names; sizes from the pinned image listing).
// Code origin: original; an intersector subclass sized from the target, derived from the shared NiIntersector declaration.
// SPDX-License-Identifier: CC0-1.0
// NiBoxSphereIntersector (derived from NiIntersector): EXE_RTTI
// NiBoxSphereIntersector::~NiBoxSphereIntersector: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBoxSphereIntersector::NiBoxSphereIntersector, unknown40: GUESS(low)
#pragma once

#include <cstdint>
#include "NiIntersector.h"

class NiBoxSphereIntersector : public NiIntersector
{
public:
    NiBoxSphereIntersector();
    ~NiBoxSphereIntersector() override;  // 00

    std::uint8_t unknown40[0x20];  // 40
};
static_assert(sizeof(NiBoxSphereIntersector) == 0x60, "NiBoxSphereIntersector size as freed by its deleting destructor");
