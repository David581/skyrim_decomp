// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, read through declaration lines only; CrashLogger PDB names and layouts; the merged units named in the header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x401b10 LoadedAreaBound::ReturnCharacters
// Adapted bodies: WorldLock from bshavok/bhkRigidBody.h (MIT), taking the world from its owner.
#include "LoadedAreaBound_401b10.h"

// Looks at every entity of a list. A character whose box is not fully inside the bound is moved to a place inside it, and
// its controller no longer counts as stuck.
void LoadedAreaBound::ReturnCharacters(const hkAabb& a_bound, const hkArray<hkpWorldObject*>& a_entities, ahkpWorld* a_world)
{
    for (std::int32_t i = 0; i < a_entities._size; ++i) {
        const hkpWorldObject* entity = a_entities._data[i];
        const hkpCollidable*  collidable = &entity->collidable;
        if (collidable->shape) {
            hkAabb aabb;
            {
                WorldLock lock(a_world->GetOwner(), WorldLockMode::kRead);
                a_world->broadPhase->GetAabb(&collidable->broadPhaseHandle, aabb);
            }
            // NOTE: original also tests the overlap, which only an inverted box can fail once it is contained.
            if (!a_bound.Contains(aabb) || !aabb.Overlaps(a_bound)) {
                if (collidable->broadPhaseHandle.GetLayer() == kCharController) {
                    TESObjectREFR* ref = TESHavokUtilities::FindCollidableRef(*collidable);
                    if (ref) {
                        Actor* actor = ref->formType == FormType::ActorCharacter ? static_cast<Actor*>(ref) : nullptr;
                        if (actor) {
                            NiPoint3 position(0.0f, 0.0f, 0.0f);
                            PlaceInside(actor, actor->data.location, position);
                            actor->SetPosition(position, true);
                            if (actor->Function675310()) {
                                actor->Function675310()->flags &= ~kStuckQuad;
                            }
                        }
                    }
                }
            }
        }
    }
}
