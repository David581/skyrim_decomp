// Source exposure: mixed (pinned listing, merged CombatTargetMap_85be50 and CombatTargetReservation_85afe0, with public sibling, community, RTTI, CrashLogger and symbol names).
// Code origin: adapted from those merged units, including their public Fallout 4 sibling adaptations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141090000_5_f4_mbstarray.cpp:11 (through CombatTargetMap_85be50).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141090000_4_f2.cpp:108 (through CombatTargetReservation_85afe0).
// CombatTargetMap, CombatTargetReservation, CombatTargetArc, CombatTargetLocationAngle, AngularDistance, ArcArray, fAngle, fWidth, pTargetLocation, hOwner: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CanReserveTarget, canReserve, location, arc, i, direction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSReadLockGuard, BSReadWriteLock, BSPointerHandle, ReservationMap85bfa0::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// CopyTo: SYMBOLS(tesv-2013-map)
// CombatTargetLocation: EXE_RTTI
// Actor, a_targetID, a_actor, a_angle, a_key, a_value, a_arcs, arcs, target, ReleaseActor, result, reservation, guard, hash, entry: GUESS(low)
// ReservationMap85bfa0, Entry, key, unk00, unk08, unk20, capacity, freeCount, lastFree, sentinel, entries, Find, reservationMap, lock: GUESS(low) STANDIN
// ReservationMap85bfa0::Entry::value: from skyrim/ai/combat/CombatTargetMap_85be50.h, labelled there
// Adapted bodies: ReservationMap85bfa0::Find from CombatTargetMap_85be50.h via the first cited sibling block (CC0-1.0).
// HashKeyce2570: from unmapped/support/KeyTable_55b740.h, labelled there
// ReleaseArc, BSScrapArray: from skyrim/ai/combat/CombatTargetReservation_85afe0.h, labelled there
#pragma once

#include "skyrim/ai/combat/CombatTargetReservation_85afe0.h"
#include "bscore/BSReadWriteLock.h"
#include "KeyTable_55b740.h"

// The reservations by target.
class ReservationMap85bfa0
{
public:
    struct Entry
    {
        std::uint32_t                   key;    // 00
        CombatTargetReservation*        value;  // 08
        Entry*                          next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "ReservationMap85bfa0::Entry size");

    // Looks up a key. False when the table does not have it.
    bool Find(const std::uint32_t& a_key, CombatTargetReservation*& a_value) const
    {
        std::uint32_t hash;
        HashKeyce2570(&hash, a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    const Entry*  sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};
static_assert(offsetof(ReservationMap85bfa0, entries) == 0x28, "ReservationMap85bfa0::entries offset");

class CombatTargetMap
{
public:
    bool CanReserveTarget(std::uint32_t a_targetID, const BSPointerHandle<Actor>& a_actor,
                          const CombatTargetLocationAngle& a_angle) const;

    ReservationMap85bfa0    reservationMap;
    mutable BSReadWriteLock lock;
};
