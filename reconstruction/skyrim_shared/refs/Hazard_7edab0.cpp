// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7edab0 Hazard::Spawn
// Adapted bodies: Hazard::Spawn, Hazard::Hazard: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_b_f2.cpp:89
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_b_f4.cpp:156
#include "Hazard_7edab0.h"

// Makes a placed hazard of a base form in a cell.
inline Hazard::Hazard(BGSHazard* a_hazard, TESObjectCELL* a_cell, const NiPoint3& a_location, ActorCause* a_actorCause) :
    hazard(a_hazard)
{
    formType = kPlacedHazard;
    SetObjectReference(a_hazard);
    SetPosition(a_location);
    ownerActor = a_actorCause ? a_actorCause->actor.handle : BSUntypedPointerHandle::hNull.handle;
    TESObjectREFR::SetActorCause(a_actorCause);
    if (a_cell) {
        a_cell->AttachReference(this, false);
    }
    lifetime = a_hazard->data.lifetime;
}

// Makes the hazard that the data describe, or nothing when they name no base form. The form is read and tested again here: the caller
// has made other calls since its own test. The sibling body has the same second test.
inline Hazard* Hazard::Create(const HazardSpawnData& a_data)
{
    return a_data.hazard ? new Hazard(a_data.hazard, a_data.cell, a_data.location, a_data.actorCause) : nullptr;
}

// Whether a hazard already placed keeps this one from being made.
inline bool IsBlockedByHazard(const HazardSpawnData& a_data)
{
    if (a_data.actorCause && !a_data.ignoreRadiusCheck) {
        HazardOverlapCheck check{ &a_data, false };
        g_hazardManager3230a28->Function7ef110(&check);
        return check.found;
    }
    return false;
}

// When the player caused it and already has as many of this hazard as the form allows, removes one.
inline void HazardManager::CheckHazardLimit(const HazardSpawnData& a_data)
{
    if (a_data.hazard->data.limit != 0 && a_data.actorCause) {
        const ActorHandle  handle = a_data.actorCause->actor;
        const ActorPointer actor(handle);
        if (actor && actor.get() == g_player31df300) {
            HazardSearch7ed530 search{ &a_data, nullptr, 0 };
            Visit7eefd0(&search);
            if (search.count >= a_data.hazard->data.limit && search.found) {
                search.found->Function7edef0();
            }
        }
    }
}

// Places a new hazard, unless it is too soon after the last one or another one is in the way.
Hazard* Hazard::Spawn(const HazardSpawnData& a_data)
{
    AutoMemContext context(0x5E);
    Hazard*        result = nullptr;
    if (a_data.hazard && a_data.cell) {
        bool canSpawn = a_data.mustSpawn;
        if (!canSpawn) {
            canSpawn = g_processLists219e570->GetSystemTimeClock() - g_lastHazardTime3252960 >= g_hazardSpawnDelay207a858;
        }
        if (canSpawn && !IsBlockedByHazard(a_data)) {
            g_hazardManager3230a28->CheckHazardLimit(a_data);
            result = Create(a_data);
            if (result) {
                if (a_data.hazard->GetData()->IsFlagSet(BGSHazardData::kAlignToNormalBit)) {
                    const NiPoint3& normal = a_data.impactNormal;
                    const float     normalX = normal.x;
                    if (!(normalX == g_zeroPoint331c458.x && normal.y == g_zeroPoint331c458.y && normal.z == g_zeroPoint331c458.z)) {
                        NiMatrix3 rotation;
                        if (g_zeroPoint331c458 == a_data.forwardVector) {
                            GetMatrixAlongfddf10(normal, rotation);
                        } else {
                            const NiPoint3 left = normal.UnitCross(a_data.forwardVector);
                            const NiPoint3 forward = left.UnitCross(normal);
                            rotation.SetColumn(0, -left);
                            rotation.SetColumn(1, forward);
                            rotation.entry[0][2] = normalX;
                            rotation.entry[1][2] = normal.y;
                            rotation.entry[2][2] = normal.z;
                        }
                        result->Function2eedb0(rotation);
                    }
                }
                result->Initialize();
                g_lastHazardTime3252960 = g_processLists219e570->GetSystemTimeClock();
                if (a_data.persistent) {
                    result->lifetime = -1.0f;
                } else if (a_data.duration > 0.0f) {
                    result->lifetime = a_data.duration;
                }
                result->SetRadius(a_data.radius > 0.0f ? a_data.radius : a_data.hazard->data.radius);
                result->SetMagnitude(a_data.magnitude);
                Function7ed000(g_hazardManager3230a28, result);
            }
        }
    }
    return result;
}
