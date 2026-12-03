// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiPSysEmitterCtlr, NiPSysEmitterCtlr::GetInterpolatorIndex (CrashLogger suffix _140D04F90 dropped): CRASHLOGGER_PDB(59818@2026.10.24)
// NiInterpController::INVALID_INDEX, BIRTH_RATE_ID, EMITTER_ACTIVE_ID: GUESS(low)
#pragma once

#include <cstdint>

class NiInterpController
{
public:
    static const std::uint16_t INVALID_INDEX;
};

class NiPSysEmitterCtlr
{
public:
    std::uint16_t GetInterpolatorIndex(const char* a_id) const;  // compared: 0xf9b7a0

    static const char* BIRTH_RATE_ID;
    static const char* EMITTER_ACTIVE_ID;
};
