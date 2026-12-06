// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x340650 TESObjectREFR::InSameLocation340650
// Adapted bodies: none
#include "TESObjectREFR_340650.h"

bool TESObjectREFR::InSameLocation340650(TESObjectREFR* first, TESObjectREFR* second, BGSKeyword* keyword)
{
    bool same = false;
    if (first && second) {
        BGSLocation* firstLocation = first->GetLocation2f3b70();
        if (firstLocation) {
            BGSLocation* firstMatch = firstLocation->FindWithKeyword299bd0(keyword);
            if (firstMatch) {
                BGSLocation* secondLocation = second->GetLocation2f3b70();
                if (secondLocation) {
                    same = firstMatch == secondLocation->FindWithKeyword299bd0(keyword);
                }
            }
        }
    }
    return same;
}
