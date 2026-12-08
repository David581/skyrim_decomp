// Source exposure: mixed (shared NiLight unit header, executable RTTI, CrashLogger PDB names; sizes from the pinned image listing).
// Code origin: original; a light subclass with no members of its own, derived from the shared NiLight declaration.
// SPDX-License-Identifier: CC0-1.0
// NiAmbientLight (derived from NiLight): EXE_RTTI
// NiAmbientLight::~NiAmbientLight: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAmbientLight::NiAmbientLight: GUESS(low)
#pragma once

#include "NiLight_eed1f0.h"

class NiAmbientLight : public NiLight
{
public:
    NiAmbientLight();
    ~NiAmbientLight() override;  // 00
};
static_assert(sizeof(NiAmbientLight) == 0x140, "NiAmbientLight size as freed by its deleting destructor");
