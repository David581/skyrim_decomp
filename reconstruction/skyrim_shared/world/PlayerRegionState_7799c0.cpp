// Source exposure: mixed (the pinned image listing; RTTI class names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x7799c0 PlayerRegionState::SaveCurrentRegionForms
// Adapted bodies: none
#include "PlayerRegionState_7799c0.h"

// Writes the current region and that region's current weather (none without a region).
void PlayerRegionState::SaveCurrentRegionForms(BGSSaveGameBuffer* buffer)
{
    buffer->SaveForm(currentRegion, false);
    buffer->SaveForm(currentRegion ? currentRegion->currentWeather : nullptr, false);
}
