// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BSParticleShaderMacros: GUESS(low)
// BSParticleShaderMacros::GetVertexShaderID: CRASHLOGGER_PDB(59818@2026.10.24)
// a_value, id: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BSParticleShaderMacros
{
public:
    static std::uint32_t GetVertexShaderID(std::uint32_t a_value);  // compared: 0x1594070
};
