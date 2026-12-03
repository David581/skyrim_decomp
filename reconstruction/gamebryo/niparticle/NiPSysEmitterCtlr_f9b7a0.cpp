// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf9b7a0 NiPSysEmitterCtlr::GetInterpolatorIndex
// Adapted bodies: none
#include "NiPSysEmitterCtlr_f9b7a0.h"

// The image calls the string compare through a local thunk, not the import table.
extern "C" int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

std::uint16_t NiPSysEmitterCtlr::GetInterpolatorIndex(const char* a_id) const
{
    if (_stricmp(a_id, BIRTH_RATE_ID) == 0) {
        return 0;
    }
    if (_stricmp(a_id, EMITTER_ACTIVE_ID) == 0) {
        return 1;
    }
    return NiInterpController::INVALID_INDEX;
}
