// Source exposure: mixed (pinned image listing, CommonLibSSE-NG, CrashLogger PDB names, shared headers and resemblance checks against powerof3/CommonLibSSE, momusdigital/f3_decomp, momusdigital/f4_decomp and momusdigital/fnv_decomp).
// Code origin: original reconstruction from the pinned image listing with names and inline body credits in NiAVObject_276de0.h.
// Adapted bodies: NiPoint3::operator+ and NiPoint3::operator*, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:28 and :43 (MIT); NiMatrix3::operator*, both forms, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp:145 and :187 (MIT); NiPoint3::operator=, IsKindOf and StorePoint, treated as adapted from the sibling bodies cited in NiAVObject_276de0.h (CC0-1.0). The origin check reports the resemblance; the upstream files themselves were not opened while drafting.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x276de0 NiAVObject::AddBounds276de0
#include "NiAVObject_276de0.h"

constexpr std::uint32_t kBoxCorners = 8;
constexpr std::uint32_t kOuterCorners = 2;

// Grows a box so that it holds an object and everything below it. A collision body adds the box of its shape, a triangle
// shape the box of its vertices, a node its children. The lower limits are tested as not greater or equal, so a
// coordinate that is not a number replaces them.
void NiAVObject::AddBounds276de0(NiAVObject* a_object, NiPoint3& a_min, NiPoint3& a_max, bool& a_foundBounds, bool& a_foundParticles,
                                 const NiPoint3& a_translate, const NiMatrix3& a_rotate, const float& a_scale, bool a_useCollision)
{
    if (!a_object) {
        return;
    }

    if (a_useCollision) {
        if (bhkCollisionObject* collision = CastToCollisionObject(a_object->collisionObject)) {
            if (bhkRigidBody* body = CastToRigidBody(collision->body)) {
                const hkpLinkedCollidable* collidable = body->GetCollidable();
                const hkpShape*            shape = collidable ? GetShape(collidable) : nullptr;
                if (shape) {
                    hkTransform bodyTransform;
                    SetIdentity(bodyTransform);
                    if (IsKindOf(body, &NiRTTI_bhkRigidBodyT)) {
                        const bhkRigidBodyT* placedBody = static_cast<const bhkRigidBodyT*>(body);
                        bodyTransform.translation = _mm_load_ps(placedBody->translation.quad);  // aligned physics vector
                        SetRotationFromQuaternion(bodyTransform, placedBody->rotation);
                    }

                    hkAabb bounds;
                    shape->GetAabbImpl(bodyTransform, 0.0f, bounds);
                    const float    toGame = g_havokToGame17f423c;
                    NiPoint3       placed[kBoxCorners];
                    const NiPoint3 low = ToNiPoint3(bounds.min, toGame);
                    const NiPoint3 high = ToNiPoint3(bounds.max, toGame);
                    const NiPoint3 corners[kBoxCorners] = {
                        NiPoint3(low.x, low.y, low.z),   NiPoint3(high.x, low.y, low.z),  NiPoint3(low.x, high.y, low.z),
                        NiPoint3(low.x, low.y, high.z),  NiPoint3(high.x, high.y, low.z), NiPoint3(high.x, low.y, high.z),
                        NiPoint3(low.x, high.y, high.z), NiPoint3(high.x, high.y, high.z)
                    };

                    // NOTE: original never applies the scale to the corners, unlike the triangle shapes below
                    NiTransform transform;
                    transform.rotate = a_rotate;
                    transform.translate = a_translate;
                    transform.scale = a_scale;
                    TransformPoints(transform.rotate, transform.translate, kBoxCorners, corners, placed);
                    for (std::uint32_t i = 0; i < kBoxCorners; ++i) {
                        if (!(placed[i].x >= a_min.x)) {
                            a_min.x = placed[i].x;
                        }
                        if (placed[i].x > a_max.x) {
                            a_max.x = placed[i].x;
                        }
                        if (!(placed[i].y >= a_min.y)) {
                            a_min.y = placed[i].y;
                        }
                        if (placed[i].y > a_max.y) {
                            a_max.y = placed[i].y;
                        }
                        if (!(placed[i].z >= a_min.z)) {
                            a_min.z = placed[i].z;
                        }
                        if (placed[i].z > a_max.z) {
                            a_max.z = placed[i].z;
                        }
                    }
                    a_foundBounds = true;
                }
            }
        }
    }

    if (NiNode* node = a_object->AsNode()) {
        for (std::uint32_t i = node->childrenSize; i != 0;) {
            --i;
            if (NiAVObject* child = node->children[i]) {
                const NiMatrix3 rotate = a_rotate * child->local.rotate;
                const float     scale = a_scale * child->local.scale;
                const NiPoint3  translate = (a_rotate * child->local.translate) * a_scale + a_translate;
                AddBounds276de0(child, a_min, a_max, a_foundBounds, a_foundParticles, translate, rotate, scale, a_useCollision);
            }
        }
    } else if (a_object->AsTriShape() && static_cast<BSTriShape*>(a_object)->vertexCount > 0) {
        BSTriShape* triShape = static_cast<BSTriShape*>(a_object);
        if (triShape->rendererData) {
            TriShapeMapping* mapping = MapTriShape(triShape->rendererData);
            __m128           low;
            __m128           high;
            GetVertexBounds(mapping->vertices, triShape->vertexCount, triShape->GetVertexSize(), low, high);
            NiPoint3 corners[kOuterCorners];
            NiPoint3 placed[kOuterCorners];
            StorePoint(corners[0], low);
            StorePoint(corners[1], high);
            TransformPoints(a_rotate, a_translate, kOuterCorners, corners, placed);
            // NOTE: original scales the points after moving them, so the translation is scaled as well
            placed[0] = placed[0] * a_scale;
            placed[1] = placed[1] * a_scale;

            // Turning can swap the corners, so the lowest and the highest one are found again.
            corners[0] = corners[1] = placed[0];
            for (std::uint32_t i = 1; i < kOuterCorners; ++i) {
                if (!(placed[i].x >= corners[0].x)) {
                    corners[0].x = placed[i].x;
                }
                if (placed[i].x > corners[1].x) {
                    corners[1].x = placed[i].x;
                }
                if (!(placed[i].y >= corners[0].y)) {
                    corners[0].y = placed[i].y;
                }
                if (placed[i].y > corners[1].y) {
                    corners[1].y = placed[i].y;
                }
                if (!(placed[i].z >= corners[0].z)) {
                    corners[0].z = placed[i].z;
                }
                if (placed[i].z > corners[1].z) {
                    corners[1].z = placed[i].z;
                }
            }
            if (!(corners[0].x >= a_min.x)) {
                a_min.x = corners[0].x;
            }
            if (corners[1].x > a_max.x) {
                a_max.x = corners[1].x;
            }
            if (!(corners[0].y >= a_min.y)) {
                a_min.y = corners[0].y;
            }
            if (corners[1].y > a_max.y) {
                a_max.y = corners[1].y;
            }
            if (!(corners[0].z >= a_min.z)) {
                a_min.z = corners[0].z;
            }
            if (corners[1].z > a_max.z) {
                a_max.z = corners[1].z;
            }
            UnmapTriShape(mapping);
        }
        a_foundBounds = true;
    } else if (a_object->AsParticlesGeom()) {
        a_foundParticles = true;
    }
}
