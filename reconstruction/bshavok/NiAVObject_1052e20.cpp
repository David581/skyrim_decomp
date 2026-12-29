// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; Fallout 4 PDB names and sibling sources through the included shared headers; two Fallout 4 sibling NiPointer bodies, read after drafting; the pinned image listing and its run-time type information).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies in the header; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1052e20 NiAVObject::EnableConstraintsRecursive
// CI hash: 0x1052e20 ?EnableConstraintsRecursive@NiAVObject@@SAXPEAV1@@Z
// Adapted bodies: none in this file; the inline helpers of the header are listed there.
// collision, body, springs, constraint, entity, node, i: GUESS(low)
#include "NiAVObject_1052e20.h"

// Puts the joints of every rigid body in a subtree back to work. Stiff springs leave the world and the body instead.
void NiAVObject::EnableConstraintsRecursive(NiAVObject* a_object)
{
    if (!a_object) {
        return;
    }

    if (const bhkCollisionObject* collision = a_object->GetCollisionObject()) {
        if (bhkRigidBody* body = collision->GetRigidBody()) {
            BSScrapArray<NiPointer<bhkSerializable>> springs(body->constraints.size());

            for (std::uint32_t i = 0; i < body->constraints.size(); ++i) {
                bhkConstraint* constraint = CastToConstraint(body->constraints[i].get());
                if (constraint) {
                    switch (GetConstraintType(constraint)) {
                    case hkpConstraintData::kLimitedHinge:
                    case hkpConstraintData::kRagdoll:
                    case hkpConstraintData::kMalleable:
                        if (!GetHavokConstraint(constraint)->owner) {
                            constraint->MoveToWorld(GetGameWorld(GetWrapper(constraint->GetEntityA())->GetWorld1()));
                        }
                        if (hkpConstraintOwner* owner = GetHavokConstraint(constraint)->owner) {
                            Functionb87570(GetHavokConstraint(constraint), *owner);
                        }
                        break;
                    case hkpConstraintData::kStiffSpring:
                        if (bhkWorldObject* entity = GetWrapper(constraint->GetEntityA())) {
                            // NOTE: the original does not use the answer either.
                            entity->GetWorld1();
                            constraint->RemoveFromCurrentWorld();
                        }
                        springs.Add(body->constraints[i]);
                        break;
                    }
                }
            }

            // The list is not changed while it is walked, so the springs leave it afterwards.
            for (std::uint32_t i = 0; i < springs.size(); ++i) {
                body->RemoveConstraint(springs[i].get());
            }
        }
    }

    if (NiNode* node = a_object->AsNode()) {
        for (std::uint32_t i = 0; i < node->children._freeIdx; ++i) {
            EnableConstraintsRecursive(node->children.GetAt(i).get());
        }
    }
}
