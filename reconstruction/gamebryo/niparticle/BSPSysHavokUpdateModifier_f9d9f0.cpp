// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf9d9f0 BSPSysHavokUpdateModifier::RegisterStreamables
// Adapted bodies: none
#include "BSPSysHavokUpdateModifier_f9d9f0.h"

bool BSPSysHavokUpdateModifier::RegisterStreamables(NiStream& a_stream)
{
    const bool registered = NiPSysMeshUpdateModifier::RegisterStreamables(a_stream);
    if (registered && linkedObject50) {
        linkedObject50->RegisterStreamables(a_stream);
    }
    return registered;
}
