// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3e8a20 TESRace::IsSpecialRace3e8a20
// Adapted bodies: none
#include "TESRace_3e8a20.h"

bool TESRace::IsSpecialRace3e8a20()
{
    RaceRegistry3e8a20* registry = GetRaceRegistry1c8530();
    TESRace* first = registry->hasFirst ? registry->first : nullptr;
    if (this != first) {
        registry = GetRaceRegistry1c8530();
        TESRace* second = registry->hasSecond ? registry->second : nullptr;
        if (this != second) {
            return false;
        }
    }
    return true;
}
