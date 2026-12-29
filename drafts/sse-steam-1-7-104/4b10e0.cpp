// Near miss: 80.33% | register-schedule
// Source exposure: mixed (community declarations through merged units, pinned image listing and project cookbook).
// Code origin: original reconstruction from the pinned listing, guided by the 4b10e0 cookbook note.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b10e0 BSTempEffectSimpleDecal::ProjectOnto
// Adapted bodies: none
#include "include/4b10e0/BSTempEffectSimpleDecal_4b10e0.h"

// Clear the matrix on a failed inversion.
inline void NiMatrix3::MakeZero()
{
    entry[0][0] = 0.0f;
    entry[1][0] = 0.0f;
    entry[2][0] = 0.0f;
    entry[0][1] = 0.0f;
    entry[1][1] = 0.0f;
    entry[2][1] = 0.0f;
    entry[0][2] = 0.0f;
    entry[1][2] = 0.0f;
    entry[2][2] = 0.0f;
}

// Form the adjugate first so its first column also gives the determinant.
inline bool NiMatrix3::Inverse(NiMatrix3& a_out) const
{
    auto& inv = a_out.entry;
    inv[0][0] = entry[1][1] * entry[2][2] - entry[2][1] * entry[1][2];
    inv[0][1] = entry[0][2] * entry[2][1] - entry[0][1] * entry[2][2];
    inv[0][2] = entry[0][1] * entry[1][2] - entry[0][2] * entry[1][1];
    inv[1][0] = entry[2][0] * entry[1][2] - entry[1][0] * entry[2][2];
    inv[1][1] = entry[0][0] * entry[2][2] - entry[2][0] * entry[0][2];
    inv[1][2] = entry[1][0] * entry[0][2] - entry[0][0] * entry[1][2];
    inv[2][0] = entry[1][0] * entry[2][1] - entry[2][0] * entry[1][1];
    inv[2][1] = entry[2][0] * entry[0][1] - entry[0][0] * entry[2][1];
    inv[2][2] = entry[0][0] * entry[1][1] - entry[1][0] * entry[0][1];

    const float det = entry[0][0] * inv[0][0] + entry[0][1] * inv[1][0] + entry[0][2] * inv[2][0];
    if ((det < 0.0f ? -det : det) > g_inverseTolerance) {
        const float factor = 1.0f / det;
        for (auto& row : inv) {
            row[0] *= factor;
            row[1] *= factor;
            row[2] *= factor;
        }
        return true;
    }
    a_out.MakeZero();
    return false;
}

// Apply the left matrix to each column of the right matrix.
inline NiMatrix3 NiMatrix3::operator*(const NiMatrix3& a_rhs) const
{
    NiMatrix3 result;
    for (unsigned col = 0; col < 3; ++col) {
        const float x = a_rhs.entry[0][col];
        const float y = a_rhs.entry[1][col];
        const float z = a_rhs.entry[2][col];
        result.entry[0][col] = entry[0][0] * x + entry[0][1] * y + entry[0][2] * z;
        result.entry[1][col] = entry[1][0] * x + entry[1][1] * y + entry[1][2] * z;
        result.entry[2][col] = entry[2][0] * x + entry[2][1] * y + entry[2][2] * z;
    }
    return result;
}

// Look for the requested type along the runtime type chain of the object.
static inline bool IsKindOf(const NiRTTI* a_type, const NiObject* a_object)
{
    if (a_object) {
        for (auto type = static_cast<const NiRTTI*>(a_object->GetRTTI()); type; type = type->base) {
            if (type == a_type) {
                return true;
            }
        }
    }
    return false;
}

// Project a decal onto a shape and build the clipped mesh and texture coordinates.
bool BSTempEffectSimpleDecal::ProjectOnto(BSTriShape* a_shape)
{
    ContextScope_4b0f70 scope;
    if (!IsKindOf(&g_projectionType, a_shape)) {
        unk50 = 7;
        return false;
    }

    if (!unk1D6) {
        const NiPoint3 origin(origin1);
        NiPoint3 sample;
        NiPoint3 projected(0.0f, 0.0f, 0.0f);
        NiMatrix3 rotation;
        if (unk1D4) {
            rotation = a_shape->local.rotate;
        } else {
            rotation = a_shape->world.rotate;
        }
        NiMatrix3 inverse;
        rotation.Inverse(inverse);
        if (!unk1D4) {
            emitterRotation = inverse * emitterRotation;
            const float scale = 1.0f / a_shape->world.scale;
            sample = NiPoint3((origin.x - a_shape->world.translate.x) * scale,
                (origin.y - a_shape->world.translate.y) * scale,
                (origin.z - a_shape->world.translate.z) * scale);
        } else {
            sample = origin;
        }
        inverse.TransformPoints(g_zeroPoint331c458, 1, &sample, &projected);
        width /= a_shape->world.scale;
        height /= a_shape->world.scale;
        depth /= a_shape->world.scale;
        origin2 = projected;
    } else {
        origin2 = origin1;
    }

    // Width and height span the box. Depth measures from the center to each end.
    NiPoint3 right, up, forward;
    emitterRotation.GetColumn(0, right);
    emitterRotation.GetColumn(1, up);
    emitterRotation.GetColumn(2, forward);
    direction2 = forward;
    const float x = right.y * origin2.y + right.x * origin2.x + right.z * origin2.z;
    planes[0] = NiPlane(NiPoint3(right.x, right.y, right.z), x - width * 0.5f);
    planes[1] = NiPlane(NiPoint3(-right.x, -right.y, -right.z), -x - width * 0.5f);
    const float y = up.y * origin2.y + up.x * origin2.x + up.z * origin2.z;
    planes[2] = NiPlane(NiPoint3(up.x, up.y, up.z), y - height * 0.5f);
    planes[3] = NiPlane(NiPoint3(-up.x, -up.y, -up.z), -y - height * 0.5f);
    const float z = forward.y * origin2.y + forward.x * origin2.x + forward.z * origin2.z;
    planes[4] = NiPlane(NiPoint3(-forward.x, -forward.y, -forward.z), -(z + depth));
    planes[5] = NiPlane(NiPoint3(forward.x, forward.y, forward.z), z - depth);

    if (auto* mesh = static_cast<BSTriShape*>(a_shape->AsTriShape())) {
        ClipShape(mesh);
    }
    if (!triangleCount) {
        unk50 = 7;
        return false;
    }

    const float invWidth = 1.0f / width;
    const float span = height;
    for (int i = 0; i < vertexCount; ++i) {
        const NiPoint3 delta(vertices[i].x - origin2.x, vertices[i].y - origin2.y, vertices[i].z - origin2.z);
        float u = (delta.y * right.y + right.x * delta.x + delta.z * right.z) * invWidth * 0.5f + 0.25f;
        float v = (delta.y * up.y + delta.x * up.x + delta.z * up.z) / span * 0.5f + 0.25f;
        switch (subTextureIndex) {
        case 0:
            break;
        case 1:
            u += 0.5f;
            break;
        case 2:
            v += 0.5f;
            break;
        case 3:
            v += 0.5f;
            u += 0.5f;
            break;
        default:
            u *= 2.0f;
            v *= 2.0f;
            break;
        }
        if (permanent) {
            texCoords[i].x = 1.0f - u;
        } else {
            texCoords[i].x = u;
        }
        texCoords[i].y = v;
    }

    PrepareBuffers();
    if (MemMgrGuard_369ac98 != kReadyState) {
        MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
    }
    auto* heap = GetDecalHeap(MemMgrInst_369a810, 0);
    auto* tangents = static_cast<NiPoint3*>(heap->Allocate(sizeof(NiPoint3) * vertexCount, 8));
    auto* bitangents = static_cast<NiPoint3*>(heap->Allocate(sizeof(NiPoint3) * vertexCount, 8));
    BuildTangents(triangleCount, indices, vertexCount, positions, textureData, normals, tangents, bitangents);
    auto* shape = CreateDecalShape(triangleCount, indices, vertexCount, positions, textureData, nullptr,
        normals, tangents, bitangents, colors, nullptr, nullptr, nullptr, nullptr, nullptr);
    auto* old = effect3D;
    if (old != shape) {
        if (shape) {
            // Atomic operations on the shared scene object's reference count.
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&shape->_refCount));
        }
        effect3D = shape;
        if (old && _InterlockedDecrement(reinterpret_cast<volatile long*>(&old->_refCount)) == 0) {
            old->DeleteThis();
        }
    }

    if (tangents) {
        heap->Free(tangents);
    }
    if (bitangents) {
        heap->Free(bitangents);
    }
    if (positions) {
        heap->Free(positions);
        positions = nullptr;
    }
    if (normals) {
        heap->Free(normals);
        normals = nullptr;
    }
    if (textureData) {
        heap->Free(textureData);
        textureData = nullptr;
    }
    if (colors) {
        heap->Free(colors);
        colors = nullptr;
    }
    if (indices) {
        heap->Free(indices);
        indices = nullptr;
    }
    unk50 = 6;
    return true;
}
