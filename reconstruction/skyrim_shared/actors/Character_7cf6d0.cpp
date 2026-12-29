// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol map; names of merged units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7cf6d0 Character::Function7cf6d0
// Adapted bodies: none
#include "Character_7cf6d0.h"

// While the actor's pathing request is a fly action with a loaded target, ties the named node of its 3D to a node of the target,
// either at once or through the task queue. With the flag set, a target actor is killed first and a group constraint is noted in the
// extra data; without it, that extra data is removed. The extra data changes only when the work is done at once and succeeds. Always
// returns true.
bool Character::Function7cf6d0(const BSFixedString& a_nodeName, bool a_ragdoll)
{
    BSTSmartPointer<BSPathingRequest> request{};
    GetPathingRequest6a5bc0(request);
    if (request.ptr && request.ptr->GetType() == PathingRequestFlyActionType_4f5b00()) {
        const PathingRequestFlyAction* const flyRequest = static_cast<PathingRequestFlyAction*>(request.ptr);
        const ObjectRefPtr                   target(flyRequest->hAttackTarget);
        if (target) {
            NiAVObject* const object = Get3D2();
            NiAVObject* const targetObject = target->Get3D2();
            // NOTE: original: the look-up gets a copy of the name.
            NiAVObject* const node = object ? object->GetObjectByName(BSFixedString(a_nodeName)) : nullptr;

            bhkNiCollisionObject* const collision = node ? node->GetCollisionObject() : nullptr;
            bhkWorld* const             world = parentCell ? parentCell->GetbhkWorld() : nullptr;

            Actor* const          targetActor = target->formType == FormType::ActorCharacter ? static_cast<Actor*>(target.get()) : nullptr;
            NiAVObject*           targetNode = nullptr;
            bhkNiCollisionObject* targetCollision = nullptr;
            if (targetActor) {
                targetNode = targetActor->Function671b40(kConstraintNodeIndex);
                if (targetNode) {
                    targetCollision = targetNode->GetCollisionObject();
                }
            }
            if (!targetCollision) {
                targetCollision = targetObject ? NiAVObject::FindCollisionObjectRecursive(targetObject) : nullptr;
                targetNode = targetCollision ? targetCollision->sceneObject : nullptr;
            }

            if (node && targetNode && collision && targetCollision && world) {
                if (a_ragdoll && targetActor) {
                    if (static_cast<Character*>(targetActor)->Function6cc970()) {
                        targetActor->EndDeferredKill(false);
                    }
                    targetActor->Kill_impl2(this, 0.0f, true, true);
                }

                NiPoint3 offsetA = g_pointOrigin331c458;
                NiPoint3 offsetB = g_pointOrigin331c458;
                GetGraphVariableNiPoint3(FixedStrings::GetSingleton()->constraintOffset, offsetA);

                if (IsTaskPoolRequired()) {
                    g_taskQueueInterface3242650->Function6687c0(0, this, target.get(), node, targetNode, &offsetA, &offsetB,
                        flyRequest->GetCollisionGroup(), a_ragdoll ? kDraggedMassScale : kReleasedMassScale, a_ragdoll);
                } else if (Function1053d20(0, object, targetObject, node, targetNode, offsetA, offsetB, world, a_ragdoll)) {
                    targetObject->Function1053300(a_ragdoll ? kDraggedMassScale : kReleasedMassScale);
                    if (a_ragdoll) {
                        extraList.AddGroupConstraint(0, target->CreateRefHandle(), node->name, targetNode->name, offsetA, offsetB,
                            flyRequest->GetCollisionGroup(), kDraggedMassScale);
                    } else {
                        extraList.RemoveByType(ExtraDataType::kGroupConstraint);
                    }
                    AddChange(kConstraintChangeFlag);
                }
            }
        }
    }
    return true;
}
