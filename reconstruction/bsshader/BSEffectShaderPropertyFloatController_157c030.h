// Source exposure: mixed (the pinned image listing; names from CrashLogger output).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSEffectShaderPropertyFloatController: EXE_RTTI
// BSEffectShaderPropertyFloatController::InitSDM: CRASHLOGGER_PDB(59818@2026.10.24)
// sVariableTable157c030: GUESS(low)
#pragma once

#include <cstdint>

class BSEffectShaderPropertyFloatController
{
public:
    // Fills the static table of controllable variable codes.
    static void InitSDM();

    static std::uint32_t sVariableTable157c030[10];
};
