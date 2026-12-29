// Source exposure: mixed (the pinned image listing; the image's run-time type information, CrashLogger PDB names, names from the private Fallout 4 sibling and CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing, except the count, which follows the merged skyrim_shared/forms/ZoneEntry_3f6fe0.cpp (0x3f6fe0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CountTargets, from ZoneEntry_3f6fe0::Function3f6fe0 in skyrim_shared/forms/ZoneEntry_3f6fe0.cpp (CC0-1.0)
// BGSZoneTargetListener_3f7240: GUESS(low) STANDIN; the class is inferred from the list at 08 and from the neighbours of the function; no caller was found
// GetTargetCount, FindZone, CountTargets, a_key, a_zone, key, zone, target, count: GUESS(low)
// BGSZoneTargetListener, ZoneEntry, TargetEntry, BSPointerHandle, TESObjectREFR: from BGSZoneTargetListener_3f7b30.h and the headers it includes, labelled there
#pragma once

#include <cstdint>

#include "BGSZoneTargetListener_3f7b30.h"

// The merged BGSZoneTargetListener has the list of zones; this view adds the function that counts in it.
class BGSZoneTargetListener_3f7240 : public BGSZoneTargetListener
{
public:
    std::uint32_t GetTargetCount(const BSPointerHandle<TESObjectREFR>& a_key) const;  // compared: 0x3f7240

    // The zone with this key, or null.
    const ZoneEntry* FindZone(const BSPointerHandle<TESObjectREFR>& a_key) const
    {
        const BSPointerHandle<TESObjectREFR> key = a_key;
        const ZoneEntry*                     zone = pZones;
        while (zone && zone->key.bits != key.bits) {
            zone = static_cast<const ZoneEntry*>(zone->next);
        }
        return zone;
    }

    // The number of targets in a zone. guess: the entries are of the type TargetEntry; only their link is used.
    static std::uint32_t CountTargets(const ZoneEntry* a_zone)
    {
        std::uint32_t count = 0;
        for (const TargetEntry* target = static_cast<const TargetEntry*>(a_zone->targets); target; target = static_cast<const TargetEntry*>(target->next)) {
            ++count;
        }
        return count;
    }
};
