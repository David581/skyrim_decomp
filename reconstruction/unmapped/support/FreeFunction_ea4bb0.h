// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// _libpadResetAccl: CRASHLOGGER_PDB(59818@2026.10.24)
// LibpadAcclState, Functionea4bb0, field00, field04, field08: GUESS(low)
#pragma once

#include <cstdint>

struct LibpadAcclState
{
    std::uint32_t field00;
    float field04;
    std::uint32_t field08;
};

void Functionea4bb0(LibpadAcclState* a_state);
