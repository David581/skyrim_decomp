// Source exposure: mixed (the pinned image listing; the image's run-time type information, CrashLogger PDB names, names from the private Fallout 4 sibling and CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing, except the count, which follows the merged skyrim_shared/forms/ZoneEntry_3f6fe0.cpp (0x3f6fe0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: CountTargets, from ZoneEntry_3f6fe0::Function3f6fe0 in skyrim_shared/forms/ZoneEntry_3f6fe0.cpp (CC0-1.0)
// 0x3f7240 BGSZoneTargetListener_3f7240::GetTargetCount
// CI hash: 0x3f7240 ?GetTargetCount@BGSZoneTargetListener_3f7240@@QEBAIAEBV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BE@$04@@@@@Z
#include "BGSZoneTargetListener_3f7240.h"

// Counts the targets in the zone with this key; no such zone counts as none.
std::uint32_t BGSZoneTargetListener_3f7240::GetTargetCount(const BSPointerHandle<TESObjectREFR>& a_key) const
{
    const ZoneEntry* const zone = FindZone(a_key);
    return zone ? CountTargets(zone) : 0;
}
